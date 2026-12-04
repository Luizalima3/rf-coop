// ===== 8015ad30 FUN_8015ad30 =====

/* WARNING: Removing unreachable block (ram,0x8015aed0) */
/* WARNING: Removing unreachable block (ram,0x8015ad40) */

void FUN_8015ad30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  double dVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  undefined8 extraout_f1;
  double dVar15;
  undefined8 uVar16;
  float fVar17;
  
  uVar16 = FUN_802559d8();
  fVar4 = FLOAT_8057498c;
  fVar3 = FLOAT_80574960;
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = 0;
  uVar5 = 1;
  if ((int)uVar16 != 0) {
    uVar5 = 0xffffffff;
  }
  dVar14 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
  dVar1 = dVar14 - DOUBLE_80574980;
  dVar15 = DOUBLE_80574980;
  fVar17 = (float)dVar1;
  for (puVar12 = *(undefined4 **)(iVar6 + 0x14); puVar12 != (undefined4 *)(iVar6 + 0x14);
      puVar12 = (undefined4 *)*puVar12) {
    if (puVar12 == (undefined4 *)0x0) {
      dVar14 = (double)FUN_802e41c0(dVar14,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                                    s_LinkList_h_803604e4,0x23d,
                                    s_NW4R_Pointer_must_not_be_NULL__p_803604c0,uVar9,in_r7,in_r8,
                                    in_r9,in_r10,fVar17);
    }
    piVar11 = puVar12 + -1;
    if (piVar11 == (int *)0x0) {
      FUN_802e41c0(dVar14,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,uVar9,
                   in_r7,in_r8,in_r9,in_r10,fVar17);
    }
    iVar7 = (**(code **)(*piVar11 + 0x68))(piVar11);
    uVar16 = extraout_f1;
    if (iVar7 != 0) {
      uVar5 = *(uint *)(iVar7 + 0x38);
      iVar13 = 0;
      dVar14 = 0.0;
      for (uVar10 = 0; (int)uVar10 < (int)(uVar5 >> 0x18 & 0xf); uVar10 = uVar10 + 1) {
        if ((*(uint *)(iVar7 + 0x3c) >> 0x18 & 0xf) <= uVar10) {
          uVar16 = FUN_802e41c0(uVar16,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_material_h_80368fc8,0xa2,
                                s_NW4R_Failed_assertion_texSRTIdx_<_80368f94,uVar9,in_r7,in_r8,in_r9
                                ,in_r10,fVar17);
        }
        iVar8 = FUN_802ebf74(iVar7);
        pfVar2 = (float *)(iVar8 + iVar13);
        *pfVar2 = fVar3;
        iVar13 = iVar13 + 0x14;
        pfVar2[1] = fVar3;
        pfVar2[2] = (float)dVar14;
        pfVar2[3] = (float)dVar1;
        pfVar2[4] = fVar4;
      }
    }
    dVar14 = (double)FUN_8015ad30(uVar16,dVar15,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_80255a24();
  return;
}
