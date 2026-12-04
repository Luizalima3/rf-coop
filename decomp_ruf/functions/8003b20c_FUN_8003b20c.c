// ===== 8003b20c FUN_8003b20c =====

int FUN_8003b20c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) == 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10) = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    *(int *)(*(int *)(param_2 + 0xc) + 8) =
         *(int *)(*(int *)(param_2 + 0xc) + 8) + *(int *)(param_2 + 8);
    param_2 = *(int *)(param_2 + 0xc);
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) == 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    iVar1 = *(int *)(param_2 + 0x10);
    *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10) = *(undefined4 *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    }
    *(int *)(*(int *)(iVar1 + 0xc) + 8) = *(int *)(*(int *)(iVar1 + 0xc) + 8) + *(int *)(iVar1 + 8);
    param_2 = *(int *)(iVar1 + 0xc);
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x10);
      *(int *)(*(int *)(param_1 + 0x10) + 0x14) = param_2;
    }
    *(int *)(param_1 + 0x10) = param_2;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  return param_2;
}
