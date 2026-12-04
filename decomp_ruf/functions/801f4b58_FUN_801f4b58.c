// ===== 801f4b58 FUN_801f4b58 =====

void FUN_801f4b58(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  local_28 = FUN_8013f39c(param_2);
  iVar1 = FUN_8013f2f8(param_2);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = 2;
  }
  local_1c = 0;
  iVar1 = FUN_8013f288(param_2);
  if ((iVar1 != 0) && (bVar2 = FUN_8014001c(param_2), '\0' < (char)bVar2)) {
    local_1c = 1;
  }
  local_24 = uVar3;
  local_20 = FUN_8013ff20(param_2);
  local_18 = param_2;
  FUN_801f4b4c(param_1,(uint)&local_28);
  return;
}
