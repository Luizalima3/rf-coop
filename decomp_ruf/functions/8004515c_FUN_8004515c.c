// ===== 8004515c FUN_8004515c =====

void FUN_8004515c(int *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  fVar2 = FLOAT_805720ec;
  fVar1 = FLOAT_805720e8;
  iVar4 = *(int *)(&DAT_8034f870 + param_2 * 4);
  iVar3 = *(int *)(&DAT_8034f864 + param_2 * 4);
  param_1[0x7a] = param_5;
  param_1[0x4d] = (int)fVar2;
  param_1[0x51] = (int)fVar1;
  param_1[0x55] = (int)fVar1;
  param_1[0x4e] = (int)fVar1;
  param_1[0x52] = (int)fVar2;
  param_1[0x56] = (int)fVar1;
  param_1[0x4f] = (int)fVar1;
  param_1[0x53] = (int)fVar1;
  param_1[0x57] = (int)fVar2;
  param_1[0x50] = (int)fVar1;
  param_1[0x54] = (int)fVar1;
  param_1[0x58] = (int)fVar1;
  param_1[0x65] = param_2;
  *(short *)(param_1 + 0x7b) = (short)param_3;
  *(short *)((int)param_1 + 0x1ee) = (short)param_4;
  *(undefined *)(param_1 + 0x7c) = (&DAT_80570690)[param_2];
  FUN_8004b72c(param_1 + 0x76,iVar3,param_3,param_4,0,param_5);
  FUN_8004b7a0((char *)(param_1 + 0x66),(char *)0x0,param_1 + 0x76,0);
  FUN_80252494((uint *)(param_1 + 0x6e),0,0);
  FUN_802524b0((uint *)(param_1 + 0x6e),iVar4,iVar4);
  if (param_2 == 2) {
    param_1[0x7d] = (int)&DAT_803c1d00;
    *(undefined2 *)((int)param_1 + 0x1f2) = 0x100;
  }
  FUN_8004cdec(param_1);
  *(undefined2 *)(param_1 + 0x3d) = *(undefined2 *)(param_1 + 0x7b);
  *(undefined2 *)((int)param_1 + 0xf6) = *(undefined2 *)((int)param_1 + 0x1ee);
  return;
}
