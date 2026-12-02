cmake_minimum_required(VERSION 3.22.1)
project(VCSAndroid LANGUAGES CXX)

set(PSPRECOMP_REPO_DIR "${CMAKE_CURRENT_LIST_DIR}/..")
set(PSPRECOMP_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(PSPRECOMP_BUILD_PROFILE_TESTS OFF CACHE BOOL "" FORCE)
set(PSPRECOMP_PROFILE "vcs" CACHE STRING "" FORCE)
set(PSPRECOMP_NATIVE_AVX2 OFF CACHE BOOL "" FORCE)
set(PSPRECOMP_HOST_AVX OFF CACHE BOOL "" FORCE)

add_subdirectory("${PSPRECOMP_REPO_DIR}" "${CMAKE_CURRENT_BINARY_DIR}/psprecomp")

# One JNI library per regional guest core. Both export the same JNI entry
# points; the app loads only the one matching the user's disc (MainActivity).
function(vcs_add_android_library target core region)
    add_library(${target} SHARED app/src/main/cpp/android_game_runtime.cpp)
    target_include_directories(${target} PRIVATE
        "${PSPRECOMP_REPO_DIR}/include"
        "${PSPRECOMP_REPO_DIR}/profiles/vcs/host")
    target_link_libraries(${target} PRIVATE ${core} psprecomp_core android log)
    if(PSPRECOMP_GUEST_TITLE STREQUAL "lcs")
        target_compile_definitions(${target} PRIVATE PSPRECOMP_TITLE_LCS=1)
    endif()
    if(region STREQUAL "eu")
        target_compile_definitions(${target} PRIVATE PSPRECOMP_REGION_EU=1)
    endif()
endfunction()

vcs_add_android_library(vcs_android vcs_guest_core "us")
if(TARGET vcs_guest_core_eu)
    vcs_add_android_library(vcs_android_eu vcs_guest_core_eu "eu")
endif()
