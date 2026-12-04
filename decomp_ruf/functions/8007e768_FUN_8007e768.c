// ===== 8007e768 FUN_8007e768 =====

/* WARNING: Removing unreachable block (ram,0x8007e828) */
/* WARNING: Removing unreachable block (ram,0x8007e820) */
/* WARNING: Removing unreachable block (ram,0x8007e780) */
/* WARNING: Removing unreachable block (ram,0x8007e778) */

void FUN_8007e768(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  if (*(int *)(iVar2 + 0xcc) == 0) {
    fVar1 = FLOAT_80572864;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0xd0);
  }
  dVar6 = (double)fVar1;
  dVar7 = (double)FLOAT_80572864;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(iVar2 + 0x328); uVar4 = uVar4 + 1) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x324) + iVar5);
    if ((piVar3 != (int *)0x0) && (piVar3[0x27] < 0)) {
      if (dVar7 <= dVar6) {
        piVar3[0x33] = 0;
      }
      else {
        piVar3[0x34] = (int)(float)dVar6;
        piVar3[0x33] = 1;
      }
      (**(code **)(*piVar3 + 0x14))(piVar3,(int)uVar8);
    }
    iVar5 = iVar5 + 4;
  }
  FUN_80255a54();
  return;
}
