# Defence Equipment Log Simulator

A C++ and Qt-based software simulation of log equipment used in defence projects, developed during summer training at **Bharat Electronics Limited (BEL), D&E – DCCS**.

## Project Overview

This project simulates the generation and transmission of equipment logging data through a graphical application. It allows users to configure Speed, Distance, their validity states, and the data type (Real/Test).

The generated data is periodically formatted into a text-based payload and transmitted using UDP. Wireshark is used to capture and inspect the transmitted packets for independent verification.

## Features

- **Interactive GUI:** Configure Speed, Distance, data validity, and Real/Test data type.
- **Event-Driven Communication:** Uses Qt Signals and Slots to communicate between the GUI and logging component.
- **Multithreading:** Uses QThread and `moveToThread()` to execute the logging component in a separate thread.
- **Periodic Data Generation:** Uses QTimer with a 1000 ms interval (approximately 1 Hz).
- **UDP Communication:** Transmits generated data using Qt's QUdpSocket.
- **Packet Verification:** Uses Wireshark to capture and inspect UDP traffic.

## Technologies Used

| Category | Technologies |
|---|---|
| Programming Language | C++ |
| Framework | Qt |
| GUI Development | Qt Designer, Qt Widgets |
| Threading | QThread, moveToThread() |
| Event Handling | Signals and Slots |
| Timer | QTimer |
| Networking | UDP, QUdpSocket, Qt Network |
| Development Environment | RHEL 8, Qt Creator 5.12.9 |
| Network Analysis | Wireshark |

## Application Workflow

1. The user enters Speed and Distance values through the GUI.
2. Validity states and the Real/Test data type are selected.
3. Qt Signals and Slots communicate the configured values to the logging component.
4. The logging component runs in a dedicated QThread.
5. QTimer triggers periodic data generation at approximately one-second intervals.
6. The generated QString payload is converted to UTF-8 and then to QByteArray.
7. QUdpSocket transmits the payload as a UDP datagram to localhost.
8. Wireshark captures and displays the generated network traffic.

## Sample UDP Payload

```text
Speed=0.6, Distance=2.58, SpeedValid=1, DistanceValid=1, DataType=Test
```

The payload is transmitted to:

- **Destination:** 127.0.0.1 (localhost)
- **UDP Port:** 45454

The port is used for local testing and is not an official BEL port.

## Project Structure

```text
Defence-Equipment-Log-Simulator/
│
├── BelSimulationLogAppF.pro
├── main.cpp
├── log.cpp
├── log.h
├── setwidgets.cpp
├── setwidgets.h
└── setwidgets.ui
```

## Setup and Execution

### Prerequisites

- C++ compiler
- Qt Creator
- Qt Widgets module
- Qt Network module
- Linux environment (developed and tested on RHEL 8)

### Steps

1. Clone or download this repository.
2. Open `BelSimulationLogAppF.pro` in Qt Creator.
3. Configure the project using an appropriate Qt kit.
4. Build the project.
5. Run the application.
6. Configure the simulation parameters and click **Run**.

## Network Testing with Wireshark

The UDP transmission was verified using Wireshark on the Linux loopback interface (`lo`).

Use the following display filter:

```text
udp.port == 45454
```

The captured packets can be inspected to verify the transmitted payload and approximate transmission interval.

**Note:** A separate UDP receiver was not implemented. ICMP Port Unreachable responses may therefore appear when no application is listening on the destination port.

## Technical Concepts Demonstrated

- Qt's event-driven architecture and Signals & Slots.
- Multithreading using QThread and moveToThread().
- Timer-based execution using QTimer.
- UDP socket programming and network communication.
- UTF-8 encoding and byte-array handling.
- Network packet inspection and debugging using Wireshark.

## Future Scope

- Implement a UDP receiver for end-to-end communication.
- Add persistent logging and real-time data visualization.
- Introduce packet counters and automated testing.

---

**Project developed as part of Summer Training at Bharat Electronics Limited (BEL), D&E – DCCS.**
