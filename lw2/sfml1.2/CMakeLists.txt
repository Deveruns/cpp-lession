add_executable(sfml1.2 main.cpp)

find_package(Freetype)
find_package(JPEG)
find_package(SFML 2.5 COMPONENTS system window graphics REQUIRED)

target_compile_features(sfml1.2 PUBLIC cxx_std_17)

target_link_libraries(sfml1.2 sfml-graphics sfml-window sfml-system)