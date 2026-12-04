// ===== 801562a4 FUN_801562a4 =====

/* WARNING: Removing unreachable block (ram,0x80156404) */
/* WARNING: Removing unreachable block (ram,0x801563fc) */
/* WARNING: Removing unreachable block (ram,0x801563b8) */
/* WARNING: Removing unreachable block (ram,0x801563c4) */
/* WARNING: Removing unreachable block (ram,0x801563bc) */
/* WARNING: Removing unreachable block (ram,0x801563c0) */
/* WARNING: Removing unreachable block (ram,0x801562bc) */
/* WARNING: Removing unreachable block (ram,0x801562b4) */

void FUN_801562a4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar9;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar9 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iVar2 = FUN_80155bf4(*(int *)(iVar4 + 0x4c),(uint *)(iVar4 + 0x44));
  if (iVar2 == 0) {
    *(undefined4 *)(iVar4 + 0x20) = 0;
    if (*(int *)(iVar4 + 0x54) != 0) {
      FUN_800b31a0(*(int *)(iVar4 + 0x54),0xc);
      *(undefined4 *)(iVar4 + 0x54) = 0;
    }
  }
  else {
    iVar2 = FUN_80156140((double)DAT_8033a5e8,(double)DAT_8033a5ec,(double)DAT_8033a5f0,iVar4);
    if (iVar2 == 0) {
      piVar3 = *(int **)(iVar4 + 0x20);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))(piVar3,iVar4);
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    else {
      dVar8 = (double)FLOAT_805748fc;
      *(undefined4 *)(iVar1 + 4) = 0x96;
      pfVar5 = &DAT_8033a5e8;
      iVar2 = 0;
      do {
        dVar7 = FUN_802344e8(&DAT_8033a5e8 + (iVar2 + 1) * 3,pfVar5);
        iVar2 = iVar2 + 1;
        dVar8 = (double)(float)(dVar8 + dVar7);
        pfVar5 = pfVar5 + 3;
      } while (iVar2 < 3);
      dVar7 = (double)FLOAT_80574904;
      puVar6 = &DAT_8033a5e8;
      iVar2 = 0;
      *(float *)(iVar1 + 8) = (float)(dVar8 / (double)FLOAT_80574900);
      do {
        local_48 = *puVar6;
        uStack_44 = puVar6[1];
        local_40 = puVar6[2];
        FUN_800b2cdc((double)(float)(dVar7 + (double)*(float *)(iVar1 + 8)),*(int *)(iVar4 + 0x54),
                     &local_48,1,0,0,0);
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 3;
      } while (iVar2 < 4);
    }
  }
  FUN_80255a58();
  return;
}
