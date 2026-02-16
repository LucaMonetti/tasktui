# CMakeList.txt: progetto CMake per tasktui. Includere l'origine e definire
# qui la logica specifica del progetto.
#
file(GLOB FILE_HEADERS "${CMAKE_SOURCE_DIR}/tasktui/include/*.hpp" "${CMAKE_SOURCE_DIR}/tasktui/include/**/*.hpp")
file(GLOB FILE_SOURCES "${CMAKE_SOURCE_DIR}/tasktui/src/*.cpp" "${CMAKE_SOURCE_DIR}/tasktui/src/**/*.cpp")

message(STATUS "Main executable:")
message(STATUS "CMakeSourceDir: ${CMAKE_SOURCE_DIR}")
message(STATUS "Headers: ${FILE_HEADERS}")
message(STATUS "Sources: ${FILE_SOURCES}")

# Aggiungere l'origine all'eseguibile di questo progetto.
add_executable (tasktui ${FILE_SOURCES} ${FILE_HEADERS})

target_include_directories(tasktui PUBLIC "${CMAKE_SOURCE_DIR}/tasktui/include")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET tasktui PROPERTY CXX_STANDARD 20)
endif()

# TODO: Aggiungere i test e, se necessario, installare le destinazioni.
