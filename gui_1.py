import tkinter as tk
from tkinter import ttk
import serial

# Establish a serial connection (Change 'COM8' to the port where your Arduino is connected)
arduino = serial.Serial('COM8', 9600)

def stop():
    arduino.write(b'S') 

def forward():
    arduino.write(b'F') 

def backward():
    arduino.write(b'B') 

def turn_left():
    arduino.write(b'L') 

def turn_right():
    arduino.write(b'R') 

def update_speed(value):
    speed_label.config(text=f"Speed: {int(value)}")
    arduino.write(f'V{int(value)}'.encode())

# Create the main window
root = tk.Tk()
root.title("Motor Control")
root.geometry("300x250")  # Set the window size

# Create and place buttons
s_button = tk.Button(root, text="Stop", command=stop)
s_button.place(x=100, y=100)

f_button = tk.Button(root, text="Forward", command=forward)
f_button.place(x=100, y=50)

b_button = tk.Button(root, text="Backward", command=backward)
b_button.place(x=100, y=150)

l_button = tk.Button(root, text="Turn Left", command=turn_left)
l_button.place(x=50, y=100)

r_button = tk.Button(root, text="Turn Right", command=turn_right)
r_button.place(x=150, y=100)

# Add speed control slider
speed_label = tk.Label(root, text="Speed: 0")
speed_label.place(x=10, y=200)

speed_slider = ttk.Scale(root, from_=0, to=100, orient="horizontal", command=update_speed)
speed_slider.set(50)  # Initial speed value
speed_slider.place(x=80, y=190)

# Run the application
root.mainloop()
