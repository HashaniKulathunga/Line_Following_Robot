import tkinter as tk
from tkinter import ttk
import serial

# Establish a serial connection (Change 'COM3' to the port where your Arduino is connected)
arduino = serial.Serial('COM9', 9600)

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

def line_follower():
    print("lineee")

# Create the main window
root = tk.Tk()
root.title("Motor Control")
root.configure(bg="black")  # Set background color to black
root.geometry("350x230")  # Set the window size
root.grid_propagate(False)  # Disable resizing by content

# Add margin
margin_frame = tk.Frame(root, bg="black")
margin_frame.pack(padx=20, pady=20)

# Create and place buttons using grid
s_button = tk.Button(margin_frame, text="Stop", command=stop, width=10)
s_button.grid(row=1, column=1, pady=5)

f_button = tk.Button(margin_frame, text="Forward", command=forward, width=10)
f_button.grid(row=0, column=1, pady=5)

b_button = tk.Button(margin_frame, text="Backward", command=backward, width=10)
b_button.grid(row=2, column=1, pady=5)

l_button = tk.Button(margin_frame, text="Turn Left", command=turn_left, width=10)
l_button.grid(row=1, column=0, pady=5)

r_button = tk.Button(margin_frame, text="Turn Right", command=turn_right, width=10)
r_button.grid(row=1, column=2, pady=5)

line_button = tk.Button(margin_frame, text="Line Follower", command=line_follower, width=20)
line_button.grid(row=3, column=1, pady=10)

# Run the application
root.mainloop()
