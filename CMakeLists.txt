cmake_minimum_required(VERSION 3.5)
project(kgmm C)

file(GLOB KGMM_ENGINE_SRC ${CMAKE_CURRENT_SOURCE_DIR}/src/kg_k*.c)
set(KGMM_RUNTIME_SRC src/kgmm.c src/kg_rt.c src/kg_alu.c src/kg_image.c)

add_library(kgmm ${KGMM_ENGINE_SRC} ${KGMM_RUNTIME_SRC})
target_include_directories(kgmm PUBLIC include PRIVATE src)
set_target_properties(kgmm PROPERTIES C_STANDARD 90 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)

add_executable(kgmm_say examples/kgmm_say.c)
target_link_libraries(kgmm_say kgmm)

add_executable(kgmm_check test/kgmm_check.c test/script_run.c)
target_link_libraries(kgmm_check kgmm)

enable_testing()
add_test(NAME bit_exact COMMAND kgmm_check ${CMAKE_CURRENT_SOURCE_DIR}/test/corpus ${CMAKE_CURRENT_SOURCE_DIR}/test/expected.txt)
