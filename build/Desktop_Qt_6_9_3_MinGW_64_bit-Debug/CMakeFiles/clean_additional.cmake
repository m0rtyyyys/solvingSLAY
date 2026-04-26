# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\slayGauss_MPI_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\slayGauss_MPI_autogen.dir\\ParseCache.txt"
  "slayGauss_MPI_autogen"
  )
endif()
