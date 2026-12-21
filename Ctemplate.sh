# 1. Check if GCC is installed (if missing, install via your distro):
#    Ubuntu/Debian: sudo apt update && sudo apt install build-essential
#    Fedora/RHEL:   sudo dnf groupinstall "Development Tools"
# gcc --version
#
# 2. Create the example C file (hello.c):
# cat << 'EOF' > hello.c
# #include <stdio.h>
#
# int main() {
#     printf("Hello, Linux!\n");
#     return 0;
# }
# EOF
#
# 3. Compile with warnings enabled (-Wall) and a custom output name (-o):
# gcc -Wall hello.c -o hello
#
# 4. Run the executable:
# ./hello
#
# Expected output:
# Hello, Linux!
