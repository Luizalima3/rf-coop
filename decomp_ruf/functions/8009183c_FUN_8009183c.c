// ===== 8009183c FUN_8009183c =====

/* WARNING: Removing unreachable block (ram,0x80091970) */
/* WARNING: Removing unreachable block (ram,0x8009184c) */

void FUN_8009183c(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  double in_f31;
  double dVar8;
  double in_ps31_1;
  undefined8 uVar9;
  float local_48;
  int local_44;
  int local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  puVar1 = (uint *)FUN_800bf01c((int)uVar9);
  dVar8 = (double)FLOAT_8057296c;
  iVar7 = 0;
  for (uVar6 = 0; uVar6 < *puVar1; uVar6 = uVar6 + 1) {
    piVar5 = (int *)(puVar1[1] + iVar7);
    local_40 = piVar5[4];
    local_44 = piVar5[3];
    local_48 = (float)piVar5[2];
    piVar2 = (int *)FUN_8009000c();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        iVar3 = FUN_80040cd8(*piVar2,0x30,piVar2[3],piVar2 + 6);
      }
      else {
        iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,0x30);
      }
    }
    else {
      iVar3 = FUN_80040db8(*piVar2,0x30,piVar2[3],piVar2 + 6);
    }
    if (iVar3 != 0) {
      *(float *)(iVar3 + 0x20) = (float)dVar8;
      *(float *)(iVar3 + 0x1c) = (float)dVar8;
      *(float *)(iVar3 + 0x18) = (float)dVar8;
      *(float *)(iVar3 + 0x2c) = (float)dVar8;
      *(float *)(iVar3 + 0x28) = (float)dVar8;
      *(float *)(iVar3 + 0x24) = (float)dVar8;
    }
    *(int *)(iVar4 + 0xbf8) = iVar3;
    iVar3 = FUN_8017b190(-0x7fb6d800,*piVar5,uVar6);
    FUN_8008fd20(*(undefined4 *)(iVar4 + 0xbf8),iVar3,piVar5[5],piVar5[6],&local_48,piVar5[7]);
    piVar2 = (int *)(iVar4 + 0xbf8);
    iVar7 = iVar7 + 0x20;
    iVar4 = iVar4 + 4;
    *(undefined4 *)(*piVar2 + 0xc) = 1;
  }
  FUN_80255a50();
  return;
}
