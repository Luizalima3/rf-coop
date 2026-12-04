// ===== 80219058 FUN_80219058 =====

/* WARNING: Removing unreachable block (ram,0x80219478) */
/* WARNING: Removing unreachable block (ram,0x80219470) */
/* WARNING: Removing unreachable block (ram,0x80219468) */
/* WARNING: Removing unreachable block (ram,0x80219078) */
/* WARNING: Removing unreachable block (ram,0x80219070) */
/* WARNING: Removing unreachable block (ram,0x80219068) */

void FUN_80219058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar9;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  double dVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double in_f31;
  double dVar17;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  uint local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  iVar4 = FUN_80255a0c();
  if (*(int *)(iVar4 + 0x68) != 0) {
    uVar14 = extraout_f1;
    iVar5 = thunk_FUN_800a7488();
    if (iVar5 == -1) {
      FUN_8021854c(iVar4,0);
    }
    else {
      bVar9 = FUN_80096df0(iVar5);
      puVar6 = FUN_8007d150((uint)bVar9);
      if ((*(int *)(puVar6 + 4) != 1) &&
         ((iVar7 = FUN_80074e90(*(int *)(iVar4 + 0x68)), iVar7 != 0 ||
          (iVar5 == *(int *)(iVar4 + 0x34))))) {
        if (*(int *)(iVar4 + 0x208) < 1) {
          iVar7 = FUN_80218830(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4)
          ;
          if (iVar7 != 0) {
            iVar7 = FUN_800a4500(*(int *)(iVar4 + 0x68));
            if ((iVar7 == 0) || (iVar7 = FUN_80074e90(*(int *)(iVar4 + 0x68)), iVar7 == 0)) {
              FUN_8021854c(iVar4,3);
            }
            else {
              local_74 = *(float *)(iVar4 + 0x24);
              local_70 = *(undefined4 *)(iVar4 + 0x28);
              local_6c = *(undefined4 *)(iVar4 + 0x2c);
              local_68 = local_74;
              local_64 = local_70;
              local_60 = local_6c;
              iVar7 = FUN_80218684(iVar4);
              FUN_80215ab0(iVar7,iVar5,&local_68);
              local_5c = *(float *)(iVar4 + 0x38);
              local_58 = *(float *)(iVar4 + 0x3c);
              local_54 = *(float *)(iVar4 + 0x40);
              dVar15 = (double)FUN_80089fc8((double)local_5c,(double)local_54,
                                            &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
              local_58 = (float)dVar15;
              iVar12 = *(int *)(iVar4 + 0x34);
              iVar7 = thunk_FUN_800a7488();
              uVar3 = countLeadingZeros(iVar12 - iVar7);
              if (uVar3 >> 5 == 0) {
                uVar10 = *(undefined4 *)(iVar4 + 0x34);
                iVar7 = thunk_FUN_800a7488();
                iVar12 = FUN_80218660(iVar4);
                uVar3 = FUN_8021b37c(iVar12,uVar10,iVar7);
                iVar7 = FUN_80218684(iVar4);
                uVar3 = FUN_80215bc4(iVar7,iVar5,uVar3);
                if (uVar3 != 0xffffffff) {
                  iVar7 = FUN_80218684(iVar4);
                  iVar7 = *(int *)(iVar7 + iVar5 * 4) + uVar3 * 0xc;
                  local_84 = *(float *)(iVar7 + 0xc);
                  local_88 = *(float *)(iVar7 + 8);
                  local_8c = *(float *)(iVar7 + 4);
                  local_5c = local_8c;
                  local_58 = local_88;
                  local_54 = local_84;
                }
              }
              else {
                local_80 = local_5c;
                local_7c = local_58;
                local_78 = local_54;
                iVar7 = FUN_80218684(iVar4);
                FUN_80215ab0(iVar7,iVar5,&local_80);
              }
              local_98 = *(float *)(iVar4 + 0x24);
              local_94 = *(undefined4 *)(iVar4 + 0x28);
              local_90 = *(undefined4 *)(iVar4 + 0x2c);
              iVar7 = FUN_80218684(iVar4);
              pfVar8 = (float *)FUN_80215ce8(iVar7,iVar5,&local_98,&local_5c,&local_a8);
              iVar7 = *(int *)(iVar4 + 0x68);
              iVar5 = FUN_80218684(iVar4);
              dVar17 = (double)*(float *)(*(int *)(iVar5 + 0x3dc) + iVar7 * 4 + 4);
              uVar3 = FUN_80218648();
              pfVar11 = pfVar8 + 6;
              local_50 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
              dVar15 = (double)(float)(local_50 - DOUBLE_80576a00);
              fVar1 = FLOAT_805769dc;
              for (iVar5 = 2; dVar16 = (double)fVar1, iVar5 < (int)(local_a8 - 1); iVar5 = iVar5 + 1
                  ) {
                local_a4 = *pfVar11;
                local_a0 = pfVar11[1];
                local_9c = pfVar11[2];
                FUN_802343a4(&local_a4,pfVar8 + (iVar5 + -1) * 3,&local_a4);
                dVar13 = FUN_80234440(&local_a4);
                fVar1 = (float)(dVar16 + dVar13);
                pfVar11 = pfVar11 + 3;
              }
              local_50 = (double)(longlong)(int)dVar15;
              dVar13 = (double)FLOAT_805769dc;
              *(int *)(iVar4 + 0x204) = (int)dVar15;
              if (dVar16 <= dVar13) {
                iVar7 = *(int *)(iVar4 + 0x34);
                iVar5 = thunk_FUN_800a7488();
                if (iVar5 == iVar7) {
                  FUN_8021854c(iVar4,3);
                }
                else {
                  FUN_80218828(iVar4,*(int *)(iVar4 + 0x68));
                  FUN_8021854c(iVar4,3);
                }
              }
              else if (*(int *)(iVar4 + 0x208) < 1) {
                for (; FLOAT_80576a10 < (float)(dVar16 / dVar17);
                    dVar17 = (double)(float)(dVar17 + (double)FLOAT_805769d8)) {
                }
                *(uint *)(iVar4 + 0x90) = local_a8;
                iVar5 = iVar4;
                for (iVar7 = 0; (iVar7 < (int)local_a8 && (iVar7 < 0x1e)); iVar7 = iVar7 + 1) {
                  fVar1 = *pfVar8;
                  *(float *)(iVar5 + 0x94) = fVar1;
                  *(float *)(iVar5 + 0x98) = pfVar8[1];
                  fVar2 = pfVar8[2];
                  *(float *)(iVar5 + 0x9c) = fVar2;
                  dVar15 = (double)FUN_80089fc8((double)fVar1,(double)fVar2,
                                                &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
                  *(float *)(iVar5 + 0x98) = (float)dVar15;
                  pfVar8 = pfVar8 + 3;
                  iVar5 = iVar5 + 0xc;
                }
                *(float *)(iVar4 + 0x1fc) = (float)dVar17;
                *(float *)(iVar4 + 0x200) = (float)dVar16;
                FUN_8021854c(iVar4,2);
              }
              else {
                *(int *)(iVar4 + 0x208) = *(int *)(iVar4 + 0x208) + -1;
              }
            }
          }
        }
        else {
          *(int *)(iVar4 + 0x208) = *(int *)(iVar4 + 0x208) + -1;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}
