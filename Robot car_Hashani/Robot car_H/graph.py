import matplotlib.pyplot as plt
import numpy as np
import serial
import time

arduino = serial.Serial(port='COM7', baudrate=9600, timeout=0.1)
time.sleep(0.5)

# Maximum number of data points to keep in memory
MAX_DATA_POINTS = 100

distances = []

try:
    while True:
        data = arduino.readline().decode('utf-8').rstrip()
        if data.isdigit():  # Check if the data is a valid integer
            distance = int(data)
            distances.append(distance)

            # Limit the number of data points
            if len(distances) > MAX_DATA_POINTS:
                distances.pop(0)  # Remove the oldest data point

            plt.clf()  # Clear the previous plot
            plt.plot(distances, marker='o')
            plt.xlabel('Time')
            plt.ylabel('Distance (cm)')
            plt.title('Obstacle Detection Graph')
            plt.grid(True)
            plt.pause(0.01)
        else:
            print("Received invalid data:", data)  # Print invalid data for debugging
except KeyboardInterrupt:
    print("Program terminated")
finally:
    arduino.close()
