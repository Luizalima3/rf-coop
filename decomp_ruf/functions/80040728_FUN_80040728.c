// ===== 80040728 FUN_80040728 =====

/* WARNING: Removing unreachable block (ram,0x800407d0) */
/* WARNING: Removing unreachable block (ram,0x80040738) */

void FUN_80040728(double param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x70);
  if (((iVar3 != 0) && (FLOAT_80571fbc != *(float *)(iVar3 + 0x14))) &&
     ((double)*(float *)(iVar3 + 0x1c) != param_1)) {
    for (uVar2 = 0; uVar2 < *(uint *)(iVar3 + 8); uVar2 = uVar2 + 1) {
      if ((int)uVar2 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar3 + 0xc) +
                *(int *)(iVar3 + 0x10) *
                (uVar2 - (uVar2 / *(uint *)(iVar3 + 8)) * *(uint *)(iVar3 + 8));
      }
      if ((*(ushort *)(iVar1 + 0x14) & 0x700) != 0) {
        FUN_8004049c(param_1,iVar1);
      }
    }
    *(float *)(iVar3 + 0x1c) = (float)param_1;
  }
  return;
}
