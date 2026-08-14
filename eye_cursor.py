import cv2
import pyautogui
import numpy as np

# Load OpenCV's face detector
face_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_frontalface_default.xml')
eye_cascade = cv2.CascadeClassifier(cv2.data.haarcascades + 'haarcascade_eye.xml')

SCREEN_W, SCREEN_H = pyautogui.size()
SMOOTHING = 0.4

prev_x, prev_y = SCREEN_W // 2, SCREEN_H // 2

cap = cv2.VideoCapture(0)

while True:
    ret, frame = cap.read()
    if not ret:
        continue

    h, w = frame.shape[:2]
    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)
    
    # Detect faces
    faces = face_cascade.detectMultiScale(gray, 1.1, 4)
    
    for (x, y, fw, fh) in faces:
        # Region of interest for eyes
        roi_gray = gray[y:y+fh, x:x+fw]
        roi_color = frame[y:y+fh, x:x+fw]
        
        # Detect eyes
        eyes = eye_cascade.detectMultiScale(roi_gray)
        
        if len(eyes) >= 2:
            # Get the two largest eye detections
            eyes = sorted(eyes, key=lambda e: e[2]*e[3], reverse=True)[:2]
            
            # Calculate eye centers
            eye_centers = []
            for (ex, ey, ew, eh) in eyes:
                eye_cx = x + ex + ew // 2
                eye_cy = y + ey + eh // 2
                eye_centers.append((eye_cx, eye_cy))
                cv2.rectangle(roi_color, (ex, ey), (ex+ew, ey+eh), (255, 0, 0), 2)
            
            if len(eye_centers) == 2:
                # Calculate center between eyes
                cx = (eye_centers[0][0] + eye_centers[1][0]) / 2
                cy = (eye_centers[0][1] + eye_centers[1][1]) / 2
                
                # Normalize and map to screen
                norm_x = (cx / w) - 0.5
                norm_y = (cy / h) - 0.5
                
                target_x = SCREEN_W * (0.5 + norm_x * 2.2)
                target_y = SCREEN_H * (0.5 + norm_y * 2.2)
                
                prev_x = int(prev_x * (1 - SMOOTHING) + target_x * SMOOTHING)
                prev_y = int(prev_y * (1 - SMOOTHING) + target_y * SMOOTHING)
                
                pyautogui.moveTo(prev_x, prev_y, duration=0)
                
                cv2.circle(frame, (int(cx), int(cy)), 5, (0,255,0), -1)

    cv2.imshow("Eye Cursor - Press Q to Quit", frame)
    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

cap.release()
cv2.destroyAllWindows()