// ===== 80168c5c FUN_80168c5c =====

void FUN_80168c5c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar4;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*param_2 + 0x1fc))(param_2);
  if (iVar2 == param_2[0x40]) {
    iVar2 = (**(code **)(*param_2 + 0x1fc))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar2) && (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
  }
  else {
    iVar2 = FUN_800b333c((int)param_2);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*param_2 + 0x1fc))(param_2);
      FUN_800b5248((double)FLOAT_80574c28,(int)param_2,uVar3,1,0,0,0);
    }
  }
  return;
}
