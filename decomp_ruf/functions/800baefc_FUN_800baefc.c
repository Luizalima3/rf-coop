// ===== 800baefc FUN_800baefc =====

void FUN_800baefc(int param_1)

{
  double dVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_80059e38();
  if (iVar4 != 0) {
    FUN_800bb5cc(param_1);
  }
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  else {
    iVar4 = (uint)DAT_80499088 + DAT_8049e14c;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    if (0xfffe < iVar4) {
      iVar4 = 0xffff;
    }
    if (iVar4 < 1) {
      iVar4 = 100;
    }
    dVar1 = (double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_80572d88;
    dVar2 = (double)(CONCAT44(0x43300000,iVar4) & 0xffffffff0000ffff) - DOUBLE_80572d88;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0xd0) = 1;
    *(float *)(param_1 + 0xbc) =
         *(float *)(param_1 + 8) * *(float *)(param_1 + 300) * ((float)dVar1 / (float)dVar2);
  }
  fVar3 = FLOAT_80572d84;
  if ((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_80572d88) < FLOAT_80572ca0) {
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  else {
    dVar1 = (double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_80572d88;
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x1c0);
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(float *)(param_1 + 0x14c) =
         *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1bc) * ((float)dVar1 / fVar3);
  }
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 1;
  do {
    FUN_8005250c(param_1 + iVar5 + 0x18);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x90;
  } while (iVar4 < 4);
  FUN_800bb3f8(param_1);
  return;
}
