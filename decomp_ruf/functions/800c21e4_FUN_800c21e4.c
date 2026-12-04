// ===== 800c21e4 FUN_800c21e4 =====

undefined4 FUN_800c21e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
  
  uVar3 = 0x16;
  FUN_8019be38((int)param_1);
  FUN_800c725c((int)param_1);
  FUN_8006d388(param_1);
  FUN_801a0530(param_1);
  uVar1 = FUN_800c0560((int)param_1);
  if ((uVar1 == 0) && (param_1[0x285] == 0)) {
    iVar2 = FUN_800c0298((int)param_1);
    if ((iVar2 != 0) && (param_1[0x284] != 0x21)) {
      uVar3 = 0x16;
      FUN_800c00f8(param_1,param_1[0x284]);
    }
  }
  else if (param_1[0x284] == 0x21) {
    param_1[0x282] = 0x21;
    dVar4 = (double)FLOAT_80572ea8;
    uVar3 = 0;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    FUN_800bf1d4(dVar4,param_1,1,0);
  }
  else {
    uVar3 = 0x16;
    FUN_800c00f8(param_1,param_1[0x284]);
  }
  return uVar3;
}
