// ===== 801e7ec8 FUN_801e7ec8 =====

void FUN_801e7ec8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (((iVar1 == 0x43) || (iVar1 == 99)) || (iVar1 == 0x67)) {
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 1;
    return;
  }
  if (((iVar1 == 0x44) || (iVar1 == 0x6b)) || (iVar1 == 0x6e)) {
    *(undefined4 *)(param_1 + 0x340) = 2;
    *(undefined4 *)(param_1 + 0x344) = 3;
    return;
  }
  if (((iVar1 == 0x45) || (iVar1 == 0x71)) || (iVar1 == 0x76)) {
    *(undefined4 *)(param_1 + 0x340) = 4;
    *(undefined4 *)(param_1 + 0x344) = 5;
    return;
  }
  if ((iVar1 == 0x46) || (iVar1 - 0x7bU < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 6;
    *(undefined4 *)(param_1 + 0x344) = 7;
    return;
  }
  if ((iVar1 == 0x47) || (iVar1 - 0x7dU < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 8;
    *(undefined4 *)(param_1 + 0x344) = 9;
    return;
  }
  if (((iVar1 == 0x48) || (iVar1 == 0x7f)) || (iVar1 == 0x81)) {
    *(undefined4 *)(param_1 + 0x340) = 10;
    *(undefined4 *)(param_1 + 0x344) = 0xb;
    return;
  }
  if (((iVar1 == 0x4a) || (iVar1 == 0x83)) || (iVar1 == 0x85)) {
    *(undefined4 *)(param_1 + 0x340) = 0x12;
    *(undefined4 *)(param_1 + 0x344) = 0x13;
    return;
  }
  if ((iVar1 == 0x4d) || (iVar1 - 0x89U < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 0xc;
    *(undefined4 *)(param_1 + 0x344) = 0xd;
    return;
  }
  if ((iVar1 == 0x4e) || ((iVar1 == 0x8b || (iVar1 == 0x90)))) {
    *(undefined4 *)(param_1 + 0x340) = 0xe;
    *(undefined4 *)(param_1 + 0x344) = 0xf;
    return;
  }
  if ((iVar1 == 0x4c) || (iVar1 - 0x87U < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 0x10;
    *(undefined4 *)(param_1 + 0x344) = 0x11;
    return;
  }
  return;
}
