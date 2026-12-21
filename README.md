# Oscilloscope-simulator
⚡ A C++ RC circuit simulator featuring ASCII oscilloscope visualization, capacitor voltage analysis, and DC/square-wave input simulation.



# ⚡ RC Oscilloscope Simulator

A terminal-based oscilloscope simulator written in **C++** that models capacitor charging and discharging in a series RC circuit.

## 🔬 Features

- ⚡ DC and square-wave input simulation.
- 📊 Real-time ASCII waveform visualization.
- 📈 Capacitor voltage monitoring.
- 🎯 Detection of the time required to reach 90% of the input voltage.
- ⚙️ Configurable circuit and simulation parameters.

## 🧮 Mathematical Model

The simulator models the RC circuit using the following differential equation:

\[
\frac{dV_C}{dt} = \frac{V_{in}-V_C}{RC}
\]

Numerical calculations are performed using the **Forward Euler Method**.

## 🛠️ Technologies

- C++
- Standard C++ Libraries
- Numerical Simulation
- ASCII Terminal Visualization

## 🚀 Getting Started

**Compile:**

```bash
g++ -std=c++11 main.cpp -o oscilloscope
```

**Run:**

```bash
./oscilloscope
```

On Windows, execute `oscilloscope.exe`.

## 🎯 Project Goal

A practical exploration of C++ programming, numerical methods, and fundamental electrical engineering concepts through RC circuit simulation.

---

**Built with C++ ⚡**
