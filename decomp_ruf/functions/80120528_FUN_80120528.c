// ===== 80120528 FUN_80120528 =====

undefined4 FUN_80120528(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_803064dc((int *)(*(int *)(param_1 + 4) + 0xc),param_2,param_3,0);
    uVar1 = 1;
    if ((iVar2 != 0) && (*param_2 != 0)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
