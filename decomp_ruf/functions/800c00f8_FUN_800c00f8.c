// ===== 800c00f8 FUN_800c00f8 =====

void FUN_800c00f8(int *param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = param_2 * 0x58;
  dVar2 = (double)FLOAT_80572e78;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  param_1[0x282] = param_2;
  (**(code **)(*param_1 + 0x54))(dVar2,param_1,(&DAT_80468df0)[iVar1],0,0);
  dVar2 = DOUBLE_80572e98;
  *(float *)(param_1[0x1c] + 0x54) =
       (float)((double)CONCAT44(0x43300000,(uint)(byte)(&DAT_80468e0b)[iVar1]) - DOUBLE_80572e98);
  if ((byte)(&DAT_80468e0d)[iVar1] != 0xff) {
    *(float *)(param_1[0x1c] + 0x60) =
         (float)((double)CONCAT44(0x43300000,(uint)(byte)(&DAT_80468e0d)[iVar1]) - dVar2);
  }
  return;
}
