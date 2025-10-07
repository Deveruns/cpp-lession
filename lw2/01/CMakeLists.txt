add_executable(01 main.cpp)

find_package(Freetype)
find_package(JPEG)
find_package(SFML 2.5 COMPONENTS system window graphics REQUIRED)

target_compile_features(01 PUBLIC cxx_std_17)

target_link_libraries(01 sfml-graphics sfml-window sfml-system)