// ===== 8003fa00 FUN_8003fa00 =====

void FUN_8003fa00(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_8003f91c(param_1,param_2);
  FUN_8004b024();
  iVar3 = *(int *)(param_1 + 0x18);
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 0x17); iVar2 = iVar2 + 1) {
    (**(code **)(iVar3 + 8))(param_1,iVar3,param_3,uVar1);
    iVar3 = iVar3 + 0x10;
  }
  FUN_8004b0d0();
  return;
}
