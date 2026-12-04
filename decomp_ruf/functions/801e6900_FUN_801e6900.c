// ===== 801e6900 FUN_801e6900 =====

/* WARNING: Removing unreachable block (ram,0x801e6c18) */
/* WARNING: Removing unreachable block (ram,0x801e6c10) */
/* WARNING: Removing unreachable block (ram,0x801e6c08) */
/* WARNING: Removing unreachable block (ram,0x801e6920) */
/* WARNING: Removing unreachable block (ram,0x801e6918) */
/* WARNING: Removing unreachable block (ram,0x801e6910) */

void FUN_801e6900(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  short local_78;
  short local_76;
  int local_70;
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
  iVar1 = FUN_80255a04();
  if (*(int *)(iVar1 + 0x724) != 0) {
    FUN_800500a8(&local_78,*(int *)(iVar1 + 0x724),0xffff);
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_84 = *pfVar2;
    dVar14 = (double)FLOAT_80576314;
    local_7c = pfVar2[2];
    dVar13 = (double)(FLOAT_80576310 + pfVar2[1]);
    local_80 = FLOAT_80576314;
    for (; (uint)(int)local_78 < *(uint *)(local_70 + 8); local_78 = local_78 + 1) {
      iVar9 = *(int *)(local_70 + 0xc) + local_78 * 0x20;
      iVar3 = *(short *)(iVar9 + 2) + -1;
      if (0 < iVar3) {
        iVar5 = -1;
        iVar6 = 0;
        psVar4 = (short *)(*(int *)(iVar9 + 4) + local_76 * 0xc);
        iVar10 = 4;
        iVar7 = iVar1;
        do {
          if ((*psVar4 == *(short *)(iVar7 + 0x3f74)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3f76))) {
            iVar5 = iVar6;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3f8c)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3f8e))) {
            iVar5 = iVar6 + 1;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3fa4)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3fa6))) {
            iVar5 = iVar6 + 2;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3fbc)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3fbe))) {
            iVar5 = iVar6 + 3;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3fd4)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3fd6))) {
            iVar5 = iVar6 + 4;
            break;
          }
          iVar7 = iVar7 + 0x78;
          iVar6 = iVar6 + 5;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        if (iVar5 != -1) {
          iVar7 = iVar1 + iVar5 * 0x18;
          dVar12 = (double)FLOAT_80576318;
          while (iVar5 = (int)local_76, iVar5 < iVar3) {
            local_76 = local_76 + 1;
            iVar5 = *(int *)(iVar9 + 4) + iVar5 * 0xc;
            local_88 = *(undefined4 *)(iVar5 + 8);
            local_90 = *(float *)(iVar5 + 4);
            local_8c = (float)dVar14;
            local_94 = *(undefined4 *)(iVar5 + 0x14);
            local_9c = *(float *)(iVar5 + 0x10);
            local_98 = (float)dVar14;
            local_a0 = (float)dVar14;
            local_a4 = (float)dVar14;
            local_a8 = (float)dVar14;
            dVar11 = (double)FUN_8007910c(&local_84,&local_90,&local_9c,&local_a8);
            if (dVar11 < dVar12) {
              *(float *)(iVar7 + 0x3f7c) = local_a8;
              *(float *)(iVar7 + 0x3f80) = local_a4;
              *(float *)(iVar7 + 0x3f84) = local_a0;
              *(float *)(iVar7 + 0x3f80) = (float)dVar13;
              *(float *)(iVar7 + 0x3f78) = (float)dVar11;
              dVar12 = dVar11;
            }
          }
        }
      }
      local_76 = 0;
    }
    pfVar2 = (float *)(iVar1 + 0x3f7c);
    uVar8 = 0;
    do {
      iVar3 = *(int *)(iVar1 + 0x3f70);
      if (iVar3 != -1) {
        if ((DAT_80571198 & *(ushort *)(iVar1 + 0x3f74)) == 0) {
          FUN_8010a864(-0x7fb46260,iVar3);
        }
        else {
          FUN_8010a8b8(-0x7fb46260,iVar3);
          FUN_80120914((int *)&DAT_804b9e80,*(int *)(iVar1 + 0x3f70),pfVar2);
        }
      }
      uVar8 = uVar8 + 1;
      pfVar2 = pfVar2 + 6;
      iVar1 = iVar1 + 0x18;
    } while (uVar8 < 0x14);
  }
  FUN_80255a50();
  return;
}
