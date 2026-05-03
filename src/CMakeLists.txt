add_library(ex1 ex1.cpp)
add_library(ex2 ex2.cpp)

target_include_directories(ex1 PUBLIC 
    $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

target_include_directories(ex2 PUBLIC 
    $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)


set(BUILD_TESTING OFF CACHE BOOL "" FORCE)
set(EIGEN_BUILD_DOC OFF CACHE BOOL "" FORCE)
set(EIGEN_BUILD_PKGCONFIG OFF CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(eigen)

add_executable(slayGauss_MPI main.cpp)

target_link_libraries(slayGauss_MPI PUBLIC Eigen3::Eigen)
target_link_libraries(ex1 PRIVATE Eigen3::Eigen)
target_link_libraries(ex2 PRIVATE Eigen3::Eigen)
target_link_libraries(slayGauss_MPI PRIVATE ex1)
target_link_libraries(slayGauss_MPI PRIVATE ex2)
