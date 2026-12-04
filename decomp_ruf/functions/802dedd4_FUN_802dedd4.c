// ===== 802dedd4 FUN_802dedd4 =====

/* WARNING: Removing unreachable block (ram,0x802deee0) */
/* WARNING: Removing unreachable block (ram,0x802deed8) */
/* WARNING: Removing unreachable block (ram,0x802dedec) */
/* WARNING: Removing unreachable block (ram,0x802dede4) */

undefined4 FUN_802dedd4(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (param_2 == 10) {
    iVar4 = *param_3;
    dVar7 = (double)(float)param_3[2];
    dVar6 = (double)*(float *)(iVar4 + 0x30);
    dVar5 = FUN_802e22c4(iVar4);
    *(float *)(iVar4 + 0x2c) = (float)dVar7;
    uVar2 = 3;
    *(float *)(iVar4 + 0x30) = (float)(dVar6 + dVar5);
  }
  else if ((param_2 < 10) && (8 < param_2)) {
    iVar4 = *param_3;
    uVar3 = *(uint *)(iVar4 + 0x58);
    if (0 < (int)uVar3) {
      if (*(char *)(iVar4 + 0x43) == '\0') {
        dVar5 = FUN_802e195c(iVar4);
      }
      else {
        dVar5 = (double)*(float *)(iVar4 + 0x44);
      }
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) -
                                     DOUBLE_80577418) * dVar5);
      *(float *)(iVar4 + 0x2c) =
           (float)param_3[2] +
           fVar1 * (float)((double)CONCAT44(0x43300000,
                                            (int)((*(float *)(iVar4 + 0x2c) - (float)param_3[2]) /
                                                 fVar1) + 1U ^ 0x80000000) - DOUBLE_80577418);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
