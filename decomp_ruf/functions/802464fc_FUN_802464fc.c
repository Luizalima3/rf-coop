// ===== 802464fc FUN_802464fc =====

/* WARNING: Removing unreachable block (ram,0x80246598) */
/* WARNING: Removing unreachable block (ram,0x8024650c) */

void FUN_802464fc(undefined4 param_1,short *param_2,short *param_3)

{
  short sVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_80262704((double)((FLOAT_80576ba0 *
                                (float)((double)CONCAT44(0x43300000,param_1) - DOUBLE_80576bb0)) /
                               FLOAT_80576ba4));
  dVar3 = (double)(FLOAT_80576b9c - (float)dVar2);
  dVar2 = thunk_FUN_80262c78((double)((float)(dVar3 * dVar3) - FLOAT_80576ba8));
  sVar1 = (short)(int)(FLOAT_80576bac * -(float)((double)(float)dVar2 - dVar3));
  *param_3 = sVar1;
  *param_2 = 0x7fff - sVar1;
  return;
}
