import tkinter as tk
import serial

# Establish a serial connection (Change 'COM9' to the port where your Arduino is connected)
arduino = serial.Serial('COM9', 9600)

def stop():
    arduino.write(b'S') 

def forword():
    arduino.write(b'F') 

def backword():
    arduino.write(b'B') 

def turn_left():
    arduino.write(b'L') 

def turn_right():
    arduino.write(b'R') 

# Create the main window
root = tk.Tk()
root.title("Motor Control")

# Create and place buttons
s_button = tk.Button(root, text="S", command=stop)
s_button.pack(pady=20)

f_button = tk.Button(root, text="F", command=forword)
f_button.pack(pady=20)

b_button = tk.Button(root, text="B", command=backword)
b_button.pack(pady=20)

l_button = tk.Button(root, text="L", command=turn_left)
l_button.pack(pady=20)

r_button = tk.Button(root, text="R", command=turn_right)
r_button.pack(pady=20)

# Run the application
root.mainloop()

