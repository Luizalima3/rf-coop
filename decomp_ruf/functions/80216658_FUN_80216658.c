// ===== 80216658 FUN_80216658 =====

/* WARNING: Removing unreachable block (ram,0x80216be8) */
/* WARNING: Removing unreachable block (ram,0x80216be0) */
/* WARNING: Removing unreachable block (ram,0x80216670) */
/* WARNING: Removing unreachable block (ram,0x80216668) */

void FUN_80216658(undefined4 param_1,undefined4 param_2,float param_3,float param_4,uint *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  double dVar24;
  double in_f30;
  double in_f31;
  double dVar25;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar26;
  undefined4 auStack_2b0 [128];
  float local_a8 [2];
  int aiStack_a0 [6];
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  longlong local_78;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar26 = FUN_802559dc();
  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
  iVar14 = (int)uVar26;
  iVar1 = iVar14 * 4;
  local_88 = 0x43300000;
  iVar22 = *(int *)(*(int *)(iVar6 + 0x3f8) + iVar1);
  local_80 = 0x43300000;
  local_a8[0] = param_3;
  if (param_3 == param_4) {
    *param_5 = 0;
  }
  else if ((param_3 == -NAN) || (param_4 == -NAN)) {
    *param_5 = 0;
  }
  else if (iVar14 != -1) {
    FUN_80216c48(aiStack_a0);
    iVar7 = FUN_80215954(iVar6,iVar14);
    uVar20 = iVar7 * -4 & 0xfffffff8;
    puVar12 = (undefined4 *)((int)auStack_2b0 + uVar20 + 0x200);
    *puVar12 = register0x00000004;
    puVar21 = (undefined4 *)((int)local_a8 + uVar20);
    puVar2 = (undefined4 *)((int)puVar12 + (iVar7 * -4 & 0xfffffff8U));
    *puVar2 = *puVar12;
    puVar19 = puVar2 + 2;
    puVar12 = (undefined4 *)((int)puVar2 + (iVar7 * -4 & 0xfffffff8U));
    *puVar12 = *puVar2;
    pfVar16 = (float *)(puVar12 + 2);
    puVar2 = (undefined4 *)((int)puVar12 + (iVar7 * -4 & 0xfffffff8U));
    *puVar2 = *puVar12;
    iVar10 = 0;
    puVar12 = puVar2 + 2;
    if (0 < iVar7) {
      if (8 < iVar7) {
        bVar3 = false;
        if ((-1 < iVar7) && (iVar7 < 0x7fffffff)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar20 = iVar7 - 1U >> 3;
          puVar18 = puVar21;
          puVar13 = puVar19;
          pfVar15 = pfVar16;
          if (0 < iVar7 + -8) {
            do {
              *puVar18 = 0;
              iVar10 = iVar10 + 8;
              *puVar13 = 0;
              *pfVar15 = FLOAT_805769c0;
              puVar18[1] = 0;
              puVar13[1] = 0;
              pfVar15[1] = FLOAT_805769c0;
              puVar18[2] = 0;
              puVar13[2] = 0;
              pfVar15[2] = FLOAT_805769c0;
              puVar18[3] = 0;
              puVar13[3] = 0;
              pfVar15[3] = FLOAT_805769c0;
              puVar18[4] = 0;
              puVar13[4] = 0;
              pfVar15[4] = FLOAT_805769c0;
              puVar18[5] = 0;
              puVar13[5] = 0;
              pfVar15[5] = FLOAT_805769c0;
              puVar18[6] = 0;
              puVar13[6] = 0;
              pfVar15[6] = FLOAT_805769c0;
              puVar18[7] = 0;
              puVar18 = puVar18 + 8;
              puVar13[7] = 0;
              puVar13 = puVar13 + 8;
              pfVar15[7] = FLOAT_805769c0;
              pfVar15 = pfVar15 + 8;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
        }
      }
      iVar5 = iVar7 - iVar10;
      puVar18 = puVar21 + iVar10;
      puVar13 = puVar19 + iVar10;
      pfVar15 = pfVar16 + iVar10;
      if (iVar10 < iVar7) {
        do {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
          *pfVar15 = FLOAT_805769c0;
          pfVar15 = pfVar15 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    DAT_80571410 = puVar12;
    FUN_80216e98(aiStack_a0,local_a8);
    dVar25 = DOUBLE_805769c8;
    while (iVar10 = FUN_8021852c((int)aiStack_a0), 0 < iVar10) {
      fVar8 = (float)FUN_802172a8(aiStack_a0);
      puVar19[(int)fVar8] = puVar21[(int)fVar8];
      if (fVar8 == param_4) {
        puVar12 = (undefined4 *)((int)puVar2 + ((iVar7 + 1) * -4 & 0xfffffff8U));
        *puVar12 = *puVar2;
        uVar20 = 1;
        puVar12[2] = param_4;
        pfVar16 = (float *)(puVar12 + 3);
        while ((param_4 != local_a8[0] && ((int *)puVar19[(int)param_4] != (int *)0x0))) {
          param_4 = (float)FUN_80216c0c((int *)puVar19[(int)param_4],(int)param_4);
          *pfVar16 = param_4;
          pfVar16 = pfVar16 + 1;
          uVar20 = uVar20 + 1;
        }
        puVar12[uVar20 + 2] = 0xffffffff;
        iVar14 = 0;
        *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x3fc) + iVar1) + uVar20 * 4) = 0xffffffff;
        puVar12 = puVar12 + uVar20 + 1;
        if (-1 < (int)(uVar20 - 1)) {
          uVar23 = uVar20 >> 3;
          uVar9 = uVar20;
          if (uVar23 != 0) {
            do {
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14) = *puVar12;
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 4) = puVar12[-1];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 8) = puVar12[-2];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0xc) =
                   puVar12[-3];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x10) =
                   puVar12[-4];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x14) =
                   puVar12[-5];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x18) =
                   puVar12[-6];
              puVar2 = puVar12 + -7;
              puVar12 = puVar12 + -8;
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x1c) = *puVar2;
              iVar14 = iVar14 + 0x20;
              uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            uVar9 = uVar20 & 7;
            if (uVar9 == 0) goto LAB_80216a20;
          }
          do {
            uVar11 = *puVar12;
            puVar12 = puVar12 + -1;
            *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14) = uVar11;
            iVar14 = iVar14 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
LAB_80216a20:
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar20;
        }
        FUN_80216dd8(aiStack_a0,-1);
        goto LAB_80216bdc;
      }
      for (puVar18 = *(undefined4 **)(iVar22 + (int)fVar8 * 4); puVar18 != (undefined4 *)0x0;
          puVar18 = (undefined4 *)puVar18[1]) {
        puVar17 = (uint *)*puVar18;
        uVar20 = FUN_80216c28(puVar17,(uint)fVar8);
        if (uVar20 == 0) {
          local_a8[1] = (float)FUN_80216c0c((int *)puVar17,(int)fVar8);
          dVar24 = FUN_80215c58(iVar6,iVar14,(int)param_4,(int)local_a8[1]);
          uVar20 = FUN_80216c40();
          uStack_84 = uVar20 ^ 0x80000000;
          uVar20 = (uint)(pfVar16[(int)fVar8] +
                         (float)((double)(CONCAT44(local_88,uVar20) ^ 0x80000000) - dVar25));
          local_78 = (longlong)(int)uVar20;
          if (puVar21[(int)local_a8[1]] == 0) {
            uStack_84 = uVar20 ^ 0x80000000;
            uVar4 = CONCAT44(local_88,uVar20);
            uStack_7c = uStack_84;
            puVar12[(int)local_a8[1]] =
                 (float)((double)(float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) - dVar25)
                        + dVar24);
            pfVar16[(int)local_a8[1]] = (float)((double)(uVar4 ^ 0x80000000) - dVar25);
            FUN_802176dc(aiStack_a0,local_a8 + 1,FUN_80215cb8);
            puVar21[(int)local_a8[1]] = puVar17;
          }
          else {
            uStack_7c = uVar20 ^ 0x80000000;
            if (((float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) - dVar25) <
                 pfVar16[(int)local_a8[1]]) && (puVar19[(int)local_a8[1]] == 0)) {
              uVar4 = CONCAT44(local_80,uVar20);
              uStack_84 = uStack_7c;
              puVar12[(int)local_a8[1]] =
                   (float)((double)(float)((double)(CONCAT44(local_88,uVar20) ^ 0x80000000) - dVar25
                                          ) + dVar24);
              pfVar16[(int)local_a8[1]] = (float)((double)(uVar4 ^ 0x80000000) - dVar25);
              iVar10 = FUN_802180ac((int)aiStack_a0,(int)local_a8[1]);
              if (iVar10 != -1) {
                FUN_802180f0(aiStack_a0,iVar10);
              }
              FUN_802176dc(aiStack_a0,local_a8 + 1,FUN_80215cb8);
              puVar21[(int)local_a8[1]] = puVar17;
            }
          }
        }
      }
    }
    FUN_80216dd8(aiStack_a0,-1);
  }
LAB_80216bdc:
  FUN_80255a28();
  return;
}
