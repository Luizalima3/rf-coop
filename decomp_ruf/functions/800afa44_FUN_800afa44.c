// ===== 800afa44 FUN_800afa44 =====

undefined4 FUN_800afa44(int *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uVar3 = 0;
  if ((param_1[0x51a] == iVar1) && (bVar2 = FUN_800b2fe8((int)param_1), bVar2 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}
