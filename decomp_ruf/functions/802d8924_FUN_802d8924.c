// ===== 802d8924 FUN_802d8924 =====

/* WARNING: Removing unreachable block (ram,0x802d8a60) */
/* WARNING: Removing unreachable block (ram,0x802d8a58) */
/* WARNING: Removing unreachable block (ram,0x802d893c) */
/* WARNING: Removing unreachable block (ram,0x802d8934) */

undefined4 FUN_802d8924(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (param_2 == 10) {
    iVar5 = *param_3;
    dVar8 = (double)(float)param_3[2];
    dVar6 = FUN_802d8e04(iVar5);
    dVar7 = FUN_802d732c(iVar5);
    FUN_802d72e8(dVar8,(double)(float)(dVar7 + dVar6),iVar5);
    uVar3 = 3;
  }
  else if ((param_2 < 10) && (8 < param_2)) {
    iVar5 = *param_3;
    uVar2 = FUN_802d8ea8(iVar5);
    if (0 < (int)uVar2) {
      cVar4 = FUN_802d719c(iVar5);
      if (cVar4 == '\0') {
        dVar6 = FUN_802d7070(iVar5);
      }
      else {
        dVar6 = FUN_802d71a4(iVar5);
      }
      dVar7 = FUN_802d7324(iVar5);
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DAT_80348af8
                                     ) * dVar6);
      FUN_802d72f4((double)(float)((double)(float)param_3[2] +
                                  (double)(fVar1 * (float)((double)CONCAT44(0x43300000,
                                                                            (int)((float)(dVar7 - (
                                                  double)(float)param_3[2]) / fVar1) + 1U ^
                                                  0x80000000) - DAT_80348af8))),iVar5);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
