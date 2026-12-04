// ===== 801c0e2c FUN_801c0e2c =====

undefined4 FUN_801c0e2c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_48 [4];
  undefined4 local_38;
  int local_34 [4];
  undefined4 local_24;
  
  piVar2 = local_34;
  iVar1 = 0;
  local_34[0] = DAT_8033bc34;
  local_34[1] = DAT_8033bc38;
  local_34[2] = DAT_8033bc3c;
  local_34[3] = DAT_8033bc40;
  local_24 = DAT_8033bc44;
  local_48[0] = DAT_8033bc48;
  local_48[1] = DAT_8033bc4c;
  local_48[2] = DAT_8033bc50;
  local_48[3] = DAT_8033bc54;
  local_38 = DAT_8033bc58;
  iVar3 = 5;
  do {
    if (*(int *)(param_1 + 0x194) + param_2 == *piVar2) {
      return local_48[iVar1];
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0xffffffff;
}
