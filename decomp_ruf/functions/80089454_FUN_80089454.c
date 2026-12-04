// ===== 80089454 FUN_80089454 =====

/* WARNING: Removing unreachable block (ram,0x80089634) */
/* WARNING: Removing unreachable block (ram,0x8008962c) */
/* WARNING: Removing unreachable block (ram,0x8008946c) */
/* WARNING: Removing unreachable block (ram,0x80089464) */

void FUN_80089454(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar11 = FUN_80255a04();
  bVar2 = DAT_80492824;
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  dVar9 = (double)DAT_803d27ac;
  local_58 = DAT_803d27a0;
  local_54 = DAT_803d27a4;
  uVar8 = (uint)DAT_80492821;
  iVar6 = 0;
  local_50 = DAT_803d27a8;
  dVar10 = (double)FLOAT_80572908;
  local_4c = DAT_803d27ac;
  for (iVar7 = 0; iVar7 < *(int *)(iVar3 + 0x2288); iVar7 = iVar7 + 1) {
    iVar4 = iVar3 + iVar6;
    if (((((uint)uVar11 & *(uint *)(iVar4 + 0x7ac)) != 0) && (*(int *)(iVar4 + 0x7b4) != 0)) &&
       (dVar10 < (double)*(float *)(iVar4 + 0x7b0))) {
      FUN_8007b16c(*(int *)(iVar4 + 0x7a8),1);
      FUN_8007b194(*(int *)(iVar3 + iVar6 + 0x7a4));
      local_4c = *(float *)(iVar3 + iVar6 + 0x7b0);
      FUN_8004a4fc(&local_58);
      bVar1 = true;
      uVar5 = *(uint *)(iVar3 + iVar6 + 0x7b8);
      if ((uVar5 & 0x3800) != 0) {
        if ((uVar5 & 0x800) == 0) {
          if ((uVar5 & 0x1000) == 0) {
            if ((bVar2 < (byte)(&DAT_8034fd7b)[uVar8 * 5]) &&
               ((byte)(&DAT_8034fd78)[uVar8 * 5] <= bVar2)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
          }
          else if ((bVar2 < (byte)(&DAT_8034fd7a)[uVar8 * 5]) ||
                  ((byte)(&DAT_8034fd7b)[uVar8 * 5] <= bVar2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
        }
        else if ((bVar2 < (byte)(&DAT_8034fd78)[uVar8 * 5]) ||
                ((byte)(&DAT_8034fd7a)[uVar8 * 5] <= bVar2)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      if (bVar1) {
        FUN_8007b1a8(*(undefined4 *)(iVar3 + iVar6 + 0x7a4),*(int *)(iVar3 + iVar6 + 0x7a8));
      }
      thunk_FUN_800401d0();
      FUN_8007b16c(*(int *)(iVar3 + iVar6 + 0x7a8),0);
    }
    iVar6 = iVar6 + 0x8c;
  }
  local_4c = (float)dVar9;
  FUN_8004a4fc(&local_58);
  FUN_80255a50();
  return;
}
