// ===== 800b2bcc FUN_800b2bcc =====

void FUN_800b2bcc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 + 0xfe0;
  iVar2 = 0;
  iVar3 = 4;
  do {
    if (iVar2 == 0x1f) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    else {
      *(int *)(iVar1 + 0x20) = iVar1 + 0x24;
    }
    if (iVar2 == 0x1e) {
      *(undefined4 *)(iVar1 + 0x44) = 0;
    }
    else {
      *(int *)(iVar1 + 0x44) = iVar1 + 0x48;
    }
    if (iVar2 == 0x1d) {
      *(undefined4 *)(iVar1 + 0x68) = 0;
    }
    else {
      *(int *)(iVar1 + 0x68) = iVar1 + 0x6c;
    }
    if (iVar2 == 0x1c) {
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
    else {
      *(int *)(iVar1 + 0x8c) = iVar1 + 0x90;
    }
    if (iVar2 == 0x1b) {
      *(undefined4 *)(iVar1 + 0xb0) = 0;
    }
    else {
      *(int *)(iVar1 + 0xb0) = iVar1 + 0xb4;
    }
    if (iVar2 == 0x1a) {
      *(undefined4 *)(iVar1 + 0xd4) = 0;
    }
    else {
      *(int *)(iVar1 + 0xd4) = iVar1 + 0xd8;
    }
    if (iVar2 == 0x19) {
      *(undefined4 *)(iVar1 + 0xf8) = 0;
    }
    else {
      *(int *)(iVar1 + 0xf8) = iVar1 + 0xfc;
    }
    if (iVar2 == 0x18) {
      *(undefined4 *)(iVar1 + 0x11c) = 0;
    }
    else {
      *(int *)(iVar1 + 0x11c) = iVar1 + 0x120;
    }
    iVar1 = iVar1 + 0x120;
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(param_1 + 0x1460) = param_1 + 0xfe0;
  *(undefined4 *)(param_1 + 0x1464) = 0;
  return;
}
