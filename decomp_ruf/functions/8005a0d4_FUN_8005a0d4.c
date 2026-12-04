// ===== 8005a0d4 FUN_8005a0d4 =====

/* WARNING: Removing unreachable block (ram,0x8005a2dc) */
/* WARNING: Removing unreachable block (ram,0x8005a2d4) */
/* WARNING: Removing unreachable block (ram,0x8005a0ec) */
/* WARNING: Removing unreachable block (ram,0x8005a0e4) */

void FUN_8005a0d4(undefined1 *param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
    dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(&DAT_803d19bc + DAT_805710e0 * 0x6d0)) -
            DOUBLE_805723c8;
    dVar6 = (double)(float)dVar1;
    dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(&DAT_803d19be + DAT_805710e0 * 0x6d0)) -
            DOUBLE_805723c8;
    dVar5 = (double)(float)dVar2;
    iVar3 = FUN_8004528c(0,(int)dVar1,(int)dVar2);
    piVar4 = (int *)FUN_8005a0c8();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar3 = FUN_80040cd8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
      }
      else {
        iVar3 = FUN_80094e80((int)(piVar4 + 9),0x20,iVar3);
      }
    }
    else {
      iVar3 = FUN_80040db8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
    }
    FUN_8004515c((int *)(param_1 + 0xc4),0,(int)dVar6,(int)dVar5,iVar3);
    *(undefined4 *)(param_1 + 0x2c0) = 1;
    *(undefined4 *)(param_1 + 700) = 1;
    param_1[0x2c4] = 0x80;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    iVar3 = FUN_8004e424(2);
    piVar4 = (int *)FUN_8005a0c8();
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar3 = FUN_80040cd8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
      }
      else {
        iVar3 = FUN_80094e80((int)(piVar4 + 9),0x20,iVar3);
      }
    }
    else {
      iVar3 = FUN_80040db8(*piVar4,iVar3,piVar4[3],piVar4 + 6);
    }
    FUN_8004e498(param_1,iVar3,2);
    *(undefined4 *)(param_1 + 0xc0) = 1;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    param_1[0xb8] = 1;
  }
  FUN_800cdb14(param_1 + 0x2c8);
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  return;
}
