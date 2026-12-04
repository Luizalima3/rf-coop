// ===== 80318ad4 FUN_80318ad4 =====

/* WARNING: Removing unreachable block (ram,0x80318e00) */
/* WARNING: Removing unreachable block (ram,0x80318ae4) */

void FUN_80318ad4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a00();
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  puVar10 = (undefined4 *)uVar13;
  uVar11 = (uint)*(byte *)(iVar6 + 3);
  bVar3 = (&DAT_8039d850)[uVar11];
  bVar4 = (&DAT_8039d950)[uVar11];
  if (bVar3 != 0) {
    uVar9 = (uint)*(ushort *)(iVar6 + 8);
    if (uVar9 < 2) {
      uVar9 = 0;
    }
    else {
      bVar2 = *(byte *)(iVar6 + 4);
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) < 2)) {
        if ((bVar2 & 0x80) == 0) {
          if (param_3 < uVar9 - 1) {
            uVar9 = param_3 & 0xffff;
          }
          else {
            uVar9 = uVar9 - 1 & 0xffff;
          }
        }
        else if (param_4 == 1) {
          uVar9 = uVar9 - 1 & 0xffff;
        }
        else {
          uVar9 = uVar9 - 1 ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_4 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8) < fVar1) {
            fVar1 = (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8);
          }
          uVar9 = (uint)fVar1;
        }
      }
      else if ((bVar2 & 0x80) == 0) {
        uVar9 = uVar9 - 1;
        uVar8 = param_3 / uVar9;
        if ((bVar2 & 0x40) == 0) {
          if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) <= uVar8)) {
            uVar9 = uVar9 & 0xffff;
          }
          else {
            uVar9 = param_3 - uVar8 * uVar9 & 0xffff;
          }
        }
        else if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) <= uVar8)) {
          if ((*(byte *)(iVar6 + 5) & 1) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar9 & 0xffff;
          }
        }
        else if ((uVar8 & 1) == 0) {
          uVar9 = param_3 - uVar8 * uVar9 & 0xffff;
        }
        else {
          uVar9 = uVar9 * (uVar8 + 1) - param_3 & 0xffff;
        }
      }
      else if (param_3 < param_4 - 1U) {
        uVar9 = uVar9 - 1;
        dVar12 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 5)) -
                                 DOUBLE_805778b0) *
                         ((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - DOUBLE_805778b8)
                         / (float)((double)CONCAT44(0x43300000,param_4 - 1U) - DOUBLE_805778b0)));
        uVar8 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                             DOUBLE_805778b0) * dVar12) /
                                     (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) -
                                            DOUBLE_805778b8)));
        fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                       dVar12) -
                (float)((double)CONCAT44(0x43300000,uVar8 * uVar9) - DOUBLE_805778b0);
        if ((bVar2 & 0x40) == 0) {
          uVar9 = (uint)fVar1;
        }
        else {
          uVar9 = (uint)((float)((double)(CONCAT44(0x43300000,uVar9) ^ 0x80000000) - DOUBLE_805778b8
                                ) - fVar1);
          if ((uVar8 & 1) == 0) {
            uVar9 = (uint)fVar1;
          }
        }
      }
      else if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar6 + 5) & 1) != 0)) {
        uVar9 = uVar9 - 1 & 0xffff;
      }
      else {
        uVar9 = 0;
      }
    }
    puVar7 = (undefined4 *)(iVar6 + 0x20 + (uint)bVar3 * (uVar9 & 0xffff) * 4);
    for (uVar9 = 1; uVar9 <= bVar4; uVar9 = (uVar9 & 0x7fff) << 1) {
      if ((uVar11 & uVar9) != 0) {
        uVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        *puVar10 = uVar5;
      }
      puVar10 = puVar10 + 1;
    }
  }
  FUN_80255a4c();
  return;
}
