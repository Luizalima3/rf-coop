// ===== 8016a3f8 FUN_8016a3f8 =====

void FUN_8016a3f8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = false;
  iVar4 = param_2[0x40];
  iVar2 = (**(code **)(*param_2 + 0x1b8))(param_2);
  if ((iVar4 == iVar2) || (iVar2 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar4 == iVar2)) {
    bVar1 = true;
  }
  if (!bVar1) {
    uVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar3,1,1,0,0);
  }
  return;
}
