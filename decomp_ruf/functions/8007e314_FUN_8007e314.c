// ===== 8007e314 FUN_8007e314 =====

void FUN_8007e314(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  fVar1 = (float)param_1[0xc2] - FLOAT_80572864;
  if (fVar1 < FLOAT_80572860) {
    fVar1 = FLOAT_80572860;
  }
  param_1[0xc2] = (int)fVar1;
  if ((int)(param_1[0x52] << 3 | (uint)param_1[0x52] >> 0x1d) < 0) {
    FUN_80074de4(param_1);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x70))(param_1);
    if (((iVar2 == 0) || (uVar3 = param_1[0x52], (int)(uVar3 << 1 | uVar3 >> 0x1f) < 0)) ||
       ((int)(uVar3 << 5 | uVar3 >> 0x1b) < 0)) {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_24 = *puVar4;
      local_20 = puVar4[1];
      local_1c = puVar4[2];
      dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_28 = (float)dVar5;
      FUN_8007fa14((int)param_1);
      iVar2 = (**(code **)(*param_1 + 0x70))(param_1);
      if (((iVar2 == 0) && (uVar3 = param_1[0x52], -1 < (int)(uVar3 << 1 | uVar3 >> 0x1f))) &&
         ((-1 < (int)(uVar3 << 6 | uVar3 >> 0x1a) && (-1 < (int)(uVar3 << 5 | uVar3 >> 0x1b))))) {
        if (param_1[0xaf] == 1) {
          (**(code **)(*param_1 + 400))(param_1,&local_24,&local_28);
        }
        else {
          (**(code **)(*param_1 + 0x154))(param_1,&local_24,&local_28);
        }
      }
      if ((int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f) < 0) {
        (**(code **)(*param_1 + 0x158))(param_1,&local_24,&local_28);
      }
      if ((int)(param_1[0x52] << 6 | (uint)param_1[0x52] >> 0x1a) < 0) {
        (**(code **)(*param_1 + 0x17c))(param_1);
      }
      if ((int)(param_1[0x52] << 5 | (uint)param_1[0x52] >> 0x1b) < 0) {
        (**(code **)(*param_1 + 0x178))(param_1);
      }
      (**(code **)(*param_1 + 0x170))(param_1,&local_24,&local_28);
      FUN_800625b8(param_1);
      (**(code **)(*param_1 + 0x15c))(param_1);
      param_1[0x59] = param_1[0x59] + 1;
      (**(code **)(*param_1 + 0x140))(param_1);
    }
    else {
      FUN_80074de4(param_1);
      if (param_1[0x56] != 0) {
        FUN_8009608c(param_1[0x56]);
      }
      (**(code **)(*param_1 + 0x140))(param_1);
    }
    iVar2 = 0;
    for (uVar3 = 0; uVar3 < (uint)param_1[0xca]; uVar3 = uVar3 + 1) {
      if (*(int **)(param_1[0xc9] + iVar2) != (int *)0x0) {
        FUN_8007e5d0(*(int **)(param_1[0xc9] + iVar2));
      }
      iVar2 = iVar2 + 4;
    }
  }
  return;
}
