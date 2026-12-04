// ===== 800c0390 FUN_800c0390 =====

/* WARNING: Removing unreachable block (ram,0x800c0540) */
/* WARNING: Removing unreachable block (ram,0x800c0538) */
/* WARNING: Removing unreachable block (ram,0x800c03a8) */
/* WARNING: Removing unreachable block (ram,0x800c03a0) */

void FUN_800c0390(void)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_58;
  float local_54;
  float local_50;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar10 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar4 = (uint)uVar10;
  if (piVar2[0x282] < 0x21) {
    dVar8 = (double)FLOAT_80572e90;
    dVar9 = (double)FLOAT_80572ea0;
    uVar6 = 0;
    iVar7 = 0;
    do {
      iVar1 = iVar7 + piVar2[0x282] * 0x58;
      iVar5 = (int)*(short *)((int)&DAT_80468e14 + iVar1);
      if ((iVar5 != -1) && (uVar4 == (byte)(&DAT_80468e16)[iVar1])) {
        local_50 = (float)dVar8;
        local_54 = (float)dVar8;
        local_58 = (float)dVar8;
        if ((&DAT_80468e17)[iVar7 + piVar2[0x282] * 0x58] == '\0') {
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
          local_58 = *pfVar3;
          local_50 = pfVar3[2];
          local_54 = (float)(dVar9 * (double)(float)piVar2[0x2d] + (double)pfVar3[1]);
        }
        else {
          iVar1 = (**(code **)(piVar2[0x153] + 0x34))(piVar2 + 0x153,&local_58,200,&DAT_804890c8);
          if (iVar1 == 0) {
            (**(code **)(*piVar2 + 0x34))(piVar2,&local_58,0x15,&DAT_804890c8);
          }
        }
        FUN_8019fc4c(piVar2,iVar5,&local_58,&DAT_804890c8);
      }
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar6 < 4);
    iVar7 = piVar2[0x282] * 0x58;
    if ((short)(&DAT_80468e24)[piVar2[0x282] * 0x2c] != -1) {
      if ((byte)(&DAT_80468e26)[iVar7] == uVar4) {
        FUN_801a0220(piVar2,(int)(short)(&DAT_80468e24)[piVar2[0x282] * 0x2c]);
      }
      else if (((byte)(&DAT_80468e27)[iVar7] == uVar4) && ((int *)piVar2[0x572] != (int *)0x0)) {
        FUN_80157e6c((int *)piVar2[0x572]);
        piVar2[0x572] = 0;
      }
    }
  }
  FUN_80255a50();
  return;
}
