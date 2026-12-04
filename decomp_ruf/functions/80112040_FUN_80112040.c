// ===== 80112040 FUN_80112040 =====

bool FUN_80112040(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  double dVar3;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x30) + 0x10))();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    dVar3 = (double)(**(code **)(*(int *)(param_1 + 0x30) + 0x1c))(param_1,param_2);
    if (dVar3 == (double)FLOAT_805707e4) {
      dVar3 = (double)(**(code **)(*(int *)(param_1 + 0x30) + 0x1c))(param_1,param_3);
      bVar2 = dVar3 != (double)FLOAT_805707e4;
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}
