// ===== 8026cebc FUN_8026cebc =====

void FUN_8026cebc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  if (param_2 != 0) {
    if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
      FUN_8022d56c((int *)(param_1 + 0x20));
    }
    local_18 = (param_2 + -0x10) - (*(ushort *)(param_2 + -0xe) >> 8 & 0x7f);
    local_14 = param_2 + -0x10 + *(int *)(param_2 + -0xc) + 0x10;
    iVar2 = *(int *)(param_2 + -8);
    iVar1 = *(int *)(param_2 + -4);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x44) = iVar1;
    }
    else {
      *(int *)(iVar2 + 0xc) = iVar1;
    }
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x48) = iVar2;
    }
    else {
      *(int *)(iVar1 + 8) = iVar2;
    }
    FUN_8026cbc4((int *)(param_1 + 0x3c),&local_18);
    if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
      FUN_8022d648((int *)(param_1 + 0x20));
    }
  }
  return;
}
