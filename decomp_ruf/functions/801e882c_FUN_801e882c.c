// ===== 801e882c FUN_801e882c =====

void FUN_801e882c(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  
  if (param_1[0x339] == 1) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0x337] <= fVar1) {
        fVar2 = (float)param_1[0x337] + (float)param_1[0x338];
        param_1[0x337] = (int)fVar2;
        fVar3 = FLOAT_80576340;
        if (fVar2 <= fVar1) {
          dVar6 = (double)(**(code **)(*param_1 + 0x1b8))(param_1);
          if ((double)(float)param_1[0x337] < dVar6) {
            param_1[0x338] = (int)((float)param_1[0x338] * FLOAT_80576340);
            dVar6 = (double)(**(code **)(*param_1 + 0x1b8))(param_1);
            param_1[0x337] = (int)(float)dVar6;
          }
        }
        else {
          param_1[0x337] = (int)fVar1;
          param_1[0x338] = (int)((float)param_1[0x338] * fVar3);
        }
      }
    }
  }
  else if (param_1[0x339] == 2) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0x337] <= fVar1) {
        fVar2 = (float)param_1[0x338];
        fVar3 = (float)param_1[0x337] + fVar2;
        param_1[0x337] = (int)fVar3;
        fVar4 = FLOAT_80576340;
        if (fVar3 <= fVar1) {
          if (fVar3 <= FLOAT_80576328) {
            fVar2 = fVar2 * FLOAT_80576328;
            param_1[0x337] = (int)FLOAT_80576328;
            param_1[0x338] = (int)fVar2;
            param_1[0x339] = 0;
          }
        }
        else {
          param_1[0x337] = (int)fVar1;
          param_1[0x338] = (int)(fVar2 * fVar4);
        }
      }
    }
  }
  else {
    param_1[0x337] = (int)FLOAT_80576328;
  }
  return;
}
