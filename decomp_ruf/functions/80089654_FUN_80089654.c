// ===== 80089654 FUN_80089654 =====

/* WARNING: Removing unreachable block (ram,0x800897c8) */
/* WARNING: Removing unreachable block (ram,0x800897c0) */
/* WARNING: Removing unreachable block (ram,0x800897b8) */
/* WARNING: Removing unreachable block (ram,0x80089674) */
/* WARNING: Removing unreachable block (ram,0x8008966c) */
/* WARNING: Removing unreachable block (ram,0x80089664) */

void FUN_80089654(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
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
  iVar3 = FUN_80255a04();
  dVar8 = (double)FLOAT_80572908;
  iVar2 = DAT_805710e0 * 0x6d0;
  uVar1 = *(ushort *)(DAT_804863d8 + 0x140);
  local_68 = *(float *)(&DAT_803d19fc + iVar2);
  local_64 = *(undefined4 *)(&DAT_803d1a00 + iVar2);
  pfVar6 = (float *)(iVar3 + 0x730);
  local_60 = *(undefined4 *)(&DAT_803d1a04 + iVar2);
  local_74 = *(float *)(&DAT_803d1a08 + iVar2);
  local_70 = *(undefined4 *)(&DAT_803d1a0c + iVar2);
  local_6c = *(undefined4 *)(&DAT_803d1a10 + iVar2);
  dVar9 = (double)FLOAT_80572938;
  dVar10 = (double)FLOAT_8057290c;
  iVar2 = iVar3;
  for (iVar5 = 0; iVar5 < *(int *)(iVar3 + 0x2288); iVar5 = iVar5 + 1) {
    if (((uVar1 & 8) == 0) ||
       (iVar4 = FUN_800cb688((double)FLOAT_8057290c,pfVar6,&local_68,&local_74), iVar4 == 0)) {
      dVar7 = (double)(float)(dVar9 + (double)*(float *)(iVar2 + 0x7b0));
      if (dVar10 < dVar7) {
        dVar7 = dVar10;
      }
      *(float *)(iVar2 + 0x7b0) = (float)dVar7;
      if (dVar10 == (double)(float)dVar7) {
        *(undefined4 *)(iVar2 + 0x7b4) = 0;
        FUN_8007b16c(*(int *)(iVar2 + 0x7a8),1);
      }
      else {
        *(undefined4 *)(iVar2 + 0x7b4) = 1;
        FUN_8007b16c(*(int *)(iVar2 + 0x7a8),0);
      }
    }
    else {
      dVar7 = (double)(float)((double)*(float *)(iVar2 + 0x7b0) - dVar9);
      if (dVar7 < dVar8) {
        dVar7 = dVar8;
      }
      *(float *)(iVar2 + 0x7b0) = (float)dVar7;
      *(undefined4 *)(iVar2 + 0x7b4) = 1;
      FUN_8007b16c(*(int *)(iVar2 + 0x7a8),0);
    }
    pfVar6 = pfVar6 + 0x23;
    iVar2 = iVar2 + 0x8c;
  }
  FUN_80255a50();
  return;
}
