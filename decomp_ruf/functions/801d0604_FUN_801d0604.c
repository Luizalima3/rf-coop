// ===== 801d0604 FUN_801d0604 =====

void FUN_801d0604(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  
  if (param_1[0xcd] == 1) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0xcb] <= fVar1) {
        fVar2 = (float)param_1[0xcb] + (float)param_1[0xcc];
        param_1[0xcb] = (int)fVar2;
        fVar3 = FLOAT_80575ed4;
        if (fVar2 <= fVar1) {
          dVar6 = (double)(**(code **)(*param_1 + 0x194))(param_1);
          if ((double)(float)param_1[0xcb] < dVar6) {
            param_1[0xcc] = (int)((float)param_1[0xcc] * FLOAT_80575ed4);
            dVar6 = (double)(**(code **)(*param_1 + 0x194))(param_1);
            param_1[0xcb] = (int)(float)dVar6;
          }
        }
        else {
          param_1[0xcb] = (int)fVar1;
          param_1[0xcc] = (int)((float)param_1[0xcc] * fVar3);
        }
      }
    }
  }
  else if (param_1[0xcd] == 2) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0xcb] <= fVar1) {
        fVar2 = (float)param_1[0xcc];
        fVar3 = (float)param_1[0xcb] + fVar2;
        param_1[0xcb] = (int)fVar3;
        fVar4 = FLOAT_80575ed4;
        if (fVar3 <= fVar1) {
          if (fVar3 <= FLOAT_80575ea8) {
            fVar2 = fVar2 * FLOAT_80575ea8;
            param_1[0xcb] = (int)FLOAT_80575ea8;
            param_1[0xcc] = (int)fVar2;
            param_1[0xcd] = 0;
          }
        }
        else {
          param_1[0xcb] = (int)fVar1;
          param_1[0xcc] = (int)(fVar2 * fVar4);
        }
      }
    }
  }
  else {
    param_1[0xcb] = (int)FLOAT_80575ea8;
  }
  return;
}
