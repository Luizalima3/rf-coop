// ===== 80053ac8 FUN_80053ac8 =====

/* WARNING: Removing unreachable block (ram,0x80053dfc) */
/* WARNING: Removing unreachable block (ram,0x80053df4) */
/* WARNING: Removing unreachable block (ram,0x80053dec) */
/* WARNING: Removing unreachable block (ram,0x80053ae8) */
/* WARNING: Removing unreachable block (ram,0x80053ae0) */
/* WARNING: Removing unreachable block (ram,0x80053ad8) */

void FUN_80053ac8(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  uVar6 = DAT_803365a4;
  uVar5 = DAT_803365a0;
  uVar4 = DAT_8033659c;
  uVar3 = DAT_80336598;
  dVar13 = (double)FLOAT_805722d0;
  local_48 = 0x43300000;
  uVar8 = (uint)DAT_80492824;
  local_40 = 0x43300000;
  uVar7 = (uint)DAT_80492825;
  local_50 = FLOAT_805722c0;
  dVar12 = (double)FLOAT_805722d4;
  local_54 = FLOAT_805722c0;
  local_58 = FLOAT_805722c0;
  if ((param_1 == 2) || (param_1 == 1)) {
    local_54 = FLOAT_805722d8;
    local_58 = FLOAT_805722dc;
    local_50 = FLOAT_805722e0;
  }
  else {
    uStack_3c = uVar7;
    if ((uVar8 < 4) || (0x11 < uVar8)) {
      if (uVar8 < 4) {
        uVar8 = uVar8 + 6;
      }
      else {
        uVar8 = uVar8 - 0x12;
      }
      uVar9 = uVar8 & 0xff;
      uStack_44 = uVar9;
      dVar10 = FUN_80262b10((double)(FLOAT_805722f0 *
                                     (FLOAT_805722c4 *
                                      (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805722c8)
                                     + (float)((double)CONCAT44(0x43300000,uVar7) - DOUBLE_805722c8)
                                     ) + FLOAT_805722e4));
      local_54 = (float)(dVar13 * (double)(float)dVar10);
      dVar11 = (double)(FLOAT_805722f8 *
                        (FLOAT_805722c4 *
                         (float)((double)(CONCAT44(local_48,uVar8) & 0xffffffff000000ff) -
                                DOUBLE_805722c8) +
                        (float)((double)CONCAT44(local_40,uVar7) - DOUBLE_805722c8)) +
                       FLOAT_805722f4);
      uStack_44 = uVar9;
      uStack_3c = uVar7;
      dVar10 = FUN_80262704(dVar11);
      local_58 = (float)(dVar13 * (double)(float)dVar10);
      dVar10 = FUN_80262b10(dVar11);
      local_50 = (float)(dVar12 * (double)(float)dVar10);
    }
    else {
      uStack_44 = uVar8 - 4 ^ 0x80000000;
      dVar10 = FUN_80262b10((double)(FLOAT_805722e8 *
                                     (FLOAT_805722c4 *
                                      (float)((double)CONCAT44(0x43300000,uStack_44) -
                                             DOUBLE_80572308) +
                                     (float)((double)CONCAT44(0x43300000,uVar7) - DOUBLE_805722c8))
                                    + FLOAT_805722e4));
      uStack_44 = uVar8 - 4 ^ 0x80000000;
      local_54 = (float)(dVar13 * (double)(float)dVar10);
      dVar11 = (double)(FLOAT_805722ec *
                       (FLOAT_805722c4 *
                        (float)((double)(CONCAT44(local_48,uVar8 - 4) ^ 0x80000000) -
                               DOUBLE_80572308) +
                       (float)((double)CONCAT44(local_40,uVar7) - DOUBLE_805722c8)));
      uStack_3c = uVar7;
      dVar10 = FUN_80262704(dVar11);
      local_58 = (float)(dVar13 * (double)(float)dVar10);
      dVar10 = FUN_80262b10(dVar11);
      local_50 = (float)(dVar12 * (double)(float)dVar10);
    }
  }
  DAT_803d267c = local_58;
  DAT_803d2680 = local_54;
  DAT_803d2684 = local_50;
  DAT_803d2688 = uVar3;
  DAT_803d268c = uVar4;
  DAT_803d2690 = uVar5;
  DAT_803d2694 = uVar6;
  DAT_803d2698 = 0;
  DAT_803d269c = (float)dVar13;
  DAT_803d26a0 = FLOAT_805722fc;
  FUN_802343c8((double)FLOAT_80572300,&local_58,&local_58);
  bVar2 = false;
  bVar1 = false;
  if ((FLOAT_805722c0 == local_58) && (FLOAT_805722c0 == local_54)) {
    bVar1 = true;
  }
  if ((bVar1) && (FLOAT_805722c0 == local_50)) {
    bVar2 = true;
  }
  if (!bVar2) {
    FUN_802343e4(&local_58,&local_58);
  }
  DAT_803d270c = local_58;
  DAT_803d2710 = local_54;
  DAT_803d2714 = local_50;
  DAT_803d2718 = uVar3;
  DAT_803d271c = uVar4;
  DAT_803d2720 = uVar5;
  DAT_803d2724 = uVar6;
  DAT_803d2728 = FLOAT_80572304;
  return;
}
