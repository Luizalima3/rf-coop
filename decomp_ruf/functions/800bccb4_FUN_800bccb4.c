// ===== 800bccb4 FUN_800bccb4 =====

/* WARNING: Removing unreachable block (ram,0x800bce70) */
/* WARNING: Removing unreachable block (ram,0x800bce68) */
/* WARNING: Removing unreachable block (ram,0x800bcccc) */
/* WARNING: Removing unreachable block (ram,0x800bccc4) */

void FUN_800bccb4(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  
  FUN_8005250c(param_1 + 0x1524);
  *(undefined4 *)(param_1 + 0x154c) = 1;
  FUN_8005250c(param_1 + 0x15b4);
  *(undefined4 *)(param_1 + 0x15dc) = 1;
  FUN_8005250c(param_1 + 0x1648);
  *(undefined4 *)(param_1 + 0x1670) = 1;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x1520) + 0xcc))();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x1520) + 0xd0))();
  dVar4 = (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88);
  uVar3 = (**(code **)(**(int **)(param_1 + 0x1520) + 0xcc))();
  if ((float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x15dc) = 0;
    FUN_800bce90(param_1);
  }
  else {
    if ((double)FLOAT_80572c98 == dVar4) {
      FUN_800bce90(param_1);
    }
    fVar1 = *(float *)(param_1 + 0x1644);
    fVar2 = *(float *)(param_1 + 0x1638) * (float)(dVar5 / dVar4);
    if (fVar1 <= fVar2) {
      if ((fVar1 < fVar2) &&
         (fVar1 = fVar1 + FLOAT_80572ca0, *(float *)(param_1 + 0x1644) = fVar1, fVar2 <= fVar1)) {
        *(float *)(param_1 + 0x1644) = fVar2;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572ca0;
      *(float *)(param_1 + 0x1644) = fVar1;
      if (fVar1 <= fVar2) {
        *(float *)(param_1 + 0x1644) = fVar2;
      }
    }
    *(undefined4 *)(param_1 + 0x15c4) = *(undefined4 *)(param_1 + 0x163c);
    *(float *)(param_1 + 0x15c8) = *(float *)(param_1 + 0x1644) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1538) = *(float *)(param_1 + 0x15a8) * *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1534) = *(undefined4 *)(param_1 + 0x15ac);
  }
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    FUN_800bce90(param_1);
  }
  return;
}
