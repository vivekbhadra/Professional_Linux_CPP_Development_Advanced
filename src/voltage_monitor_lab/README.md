# Build a voltage monitor with CMake

## 1. Build the existing program

Extract the ZIP and open `starter/`. It contains the class declaration (`voltage_monitor.h`), its implementation (`voltage_monitor.cpp`), and the application (`voltage_report_main.cpp`). The `reference/` folder contains the completed CMake project for checking your work afterward.

```bash
unzip voltage_monitor_lab.zip
cd voltage_monitor_lab/starter

g++ -std=c++17 -c voltage_monitor.cpp -o voltage_monitor.o
g++ -std=c++17 -c voltage_report_main.cpp -o voltage_report_main.o
g++ voltage_report_main.o voltage_monitor.o -o voltage_report
./voltage_report
```

Open `voltage_report_main.cpp`. The application creates `VoltageMonitor monitor{3300}` and records five readings: `3410`, `3250`, `3300`, `3180`, and `3390` mV. **Which two readings count as low? Why does `3300` mV fall outside that count?**

## 2. Separate the class from the application

From `starter/`, move the files into the same layout you saw in the tutorial.

```bash
mkdir -p include/voltage src app
mv voltage_monitor.h include/voltage/
mv voltage_monitor.cpp src/
mv voltage_report_main.cpp app/
```

In both `.cpp` files, change the header line to `#include "voltage/voltage_monitor.h"`.

## 3. Write `CMakeLists.txt`

Create `CMakeLists.txt` inside `starter/`. Use the tutorial to write the commands yourself.

| Command | What to specify |
| --- | --- |
| `cmake_minimum_required()` and `project()` | CMake 3.22, project name `voltage_report`, language `CXX` |
| `add_library()` | A `STATIC` library named `voltage_monitor`, built from `src/voltage_monitor.cpp` |
| `target_include_directories()` | Give `voltage_monitor` the `PUBLIC` include directory `${CMAKE_CURRENT_SOURCE_DIR}/include` |
| `target_compile_features()` | Give `voltage_monitor` the `PUBLIC` requirement `cxx_std_17` |
| `add_executable()` | An executable named `voltage_report`, built from `app/voltage_report_main.cpp` |
| `target_link_libraries()` | Link `voltage_report` to `voltage_monitor` using `PRIVATE` |

## 4. Configure, build, and check

Generate the Makefile, then request **only the executable target**.

```bash
cmake -S . -B build -G "Unix Makefiles"
cmake --build build --target voltage_report
ls build/libvoltage_monitor.a build/voltage_report
./build/voltage_report
```

Both versions should print:

```text
Samples recorded: 5
Low readings: 2
```
