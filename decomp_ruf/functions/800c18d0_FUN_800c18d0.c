// ===== 800c18d0 FUN_800c18d0 =====

undefined4 FUN_800c18d0(int *param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = 6;
  FUN_8019be38((int)param_1);
  if (param_1[0x44] != 0) {
    param_1[0x282] = 0x21;
    dVar2 = (double)FLOAT_80572ea8;
    uVar1 = 0;
    param_1[0x283] = 0x21;
    param_1[0x284] = 0x21;
    param_1[0x285] = 0;
    FUN_800bf1d4(dVar2,param_1,1,0);
  }
  return uVar1;
}
