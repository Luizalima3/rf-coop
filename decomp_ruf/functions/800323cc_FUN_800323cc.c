// ===== 800323cc FUN_800323cc =====

/* WARNING: Removing unreachable block (ram,0x800324d0) */
/* WARNING: Removing unreachable block (ram,0x800323dc) */

double FUN_800323cc(double param_1,ushort *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  
  uVar1 = FUN_802558e4(param_1);
  puVar3 = *(uint **)(param_2 + 6);
  iVar4 = 0;
  puVar2 = puVar3;
  uVar5 = (uint)*param_2;
  while( true ) {
    if (uVar5 == 0) {
      *param_3 = *param_2 - 1;
      dVar6 = (double)FLOAT_80571e50;
      *param_4 = 0;
      return dVar6;
    }
    if (uVar1 < (*puVar2 & 0xffffff)) break;
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 - 1;
  }
  *param_3 = iVar4 + -1;
  *param_4 = iVar4;
  if ((puVar3[iVar4] & 0x10000000) != 0) {
    return (double)FLOAT_80571e50;
  }
  if ((puVar3[iVar4] & 0x20000000) == 0) {
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,puVar3[iVar4 + -1] & 0xffffff) -
                           DOUBLE_80571e58);
    return (double)((float)(param_1 - dVar6) /
                   (float)((double)(float)((double)CONCAT44(0x43300000,puVar3[iVar4] & 0xffffff) -
                                          DOUBLE_80571e58) - dVar6));
  }
  return (double)FLOAT_80571e4c;
}
