# Release
cmake -S . -B build/release -DCMAKE_BUILD_TYPE=Release
cmake --build build/release --config Release --parallel 8 --target all validateLab benchmarkLab

# RelWithDebInfo 
cmake -S . -B build/RelWithDebInfo -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_CXX_FLAGS="-fno-omit-frame-pointer"
cmake --build build/RelWithDebInfo --config RelWithDebInfo --parallel 8 --target all validateLab benchmarkLab

# Debug 
cmake -S . -B build/debug -DCMAKE_BUILD_TYPE=Debug
cmake --build build/debug --config Debug --parallel 8 --target all validateLab benchmarkLab
