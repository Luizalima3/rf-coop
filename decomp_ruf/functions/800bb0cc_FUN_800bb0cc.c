// ===== 800bb0cc FUN_800bb0cc =====

/* WARNING: Removing unreachable block (ram,0x800bb290) */
/* WARNING: Removing unreachable block (ram,0x800bb0dc) */

void FUN_800bb0cc(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  uVar3 = (**(code **)(*DAT_80571140 + 0xcc))();
  if ((float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  else {
    uVar3 = (**(code **)(*DAT_80571140 + 0xcc))();
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88);
    uVar3 = (**(code **)(*DAT_80571140 + 0xd0))();
    fVar2 = *(float *)(param_1 + 0x36c);
    fVar1 = (float)(dVar6 / (double)(float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80572d88));
    *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(param_1 + 0x370);
    *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
    *(undefined4 *)(param_1 + 0x310) = 1;
    *(float *)(param_1 + 0x2fc) = *(float *)(param_1 + 8) * fVar2 * fVar1;
    *(float *)(param_1 + 0x2ec) =
         -(fVar2 * *(float *)(param_1 + 8) * fVar1 -
          ((*(float *)(param_1 + 0x360) + fVar2) - *(float *)(param_1 + 0x134)));
  }
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x3a0) = 0;
  }
  else {
    fVar1 = FLOAT_80572d84 / FLOAT_80572d84;
    *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_1 + 0x400);
    fVar1 = *(float *)(param_1 + 0x3fc) * fVar1;
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
    *(undefined4 *)(param_1 + 0x3a0) = 1;
    *(float *)(param_1 + 0x38c) = *(float *)(param_1 + 8) * fVar1;
    *(float *)(param_1 + 0x37c) =
         -(*(float *)(param_1 + 8) * fVar1 -
          ((*(float *)(param_1 + 0x3f0) + *(float *)(param_1 + 0x3fc)) - *(float *)(param_1 + 0x1c4)
          ));
  }
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x280) = 1;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x430) = 1;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  do {
    FUN_8005250c(param_1 + iVar5 + 600);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x90;
  } while (iVar4 < 4);
  FUN_800bb4c4(param_1);
  return;
}
