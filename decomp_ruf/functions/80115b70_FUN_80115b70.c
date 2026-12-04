// ===== 80115b70 FUN_80115b70 =====

/* WARNING: Removing unreachable block (ram,0x80115cc8) */
/* WARNING: Removing unreachable block (ram,0x80115cc0) */
/* WARNING: Removing unreachable block (ram,0x80115b88) */
/* WARNING: Removing unreachable block (ram,0x80115b80) */

double FUN_80115b70(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  float local_3c;
  float local_38;
  float local_34;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    dVar4 = (double)FLOAT_805707e4;
  }
  else if (*(int *)(*(int *)(param_1 + 0x58) + 0x80) < 0) {
    bVar3 = FUN_8010fcdc((double)*(float *)(param_1 + 0x40),param_2,(float *)(param_1 + 0x34));
    if (bVar3) {
      if (*(int *)(param_1 + 0x44) == 0) {
        dVar4 = (double)FLOAT_8057413c;
      }
      else {
        local_3c = *(float *)(param_1 + 0x4c);
        local_38 = *(float *)(param_1 + 0x50);
        local_34 = *(float *)(param_1 + 0x54);
        dVar4 = (double)(**(code **)(**(int **)(param_1 + 0x58) + 0x2c))();
        fVar2 = local_34;
        fVar1 = local_3c;
        dVar5 = FUN_80262704(dVar4);
        dVar5 = (double)(float)dVar5;
        dVar4 = FUN_80262b10(dVar4);
        local_3c = (float)((double)fVar1 * dVar5 +
                          (double)(float)((double)fVar2 * (double)(float)dVar4));
        local_34 = (float)((double)fVar1 * -(double)(float)dVar4 +
                          (double)(float)((double)fVar2 * dVar5));
        FUN_80234380(&local_3c,(float *)(param_1 + 0x34),&local_3c);
        local_38 = FLOAT_80574124;
        dVar4 = FUN_8010fed8(param_2,&local_3c);
        dVar5 = FUN_80262704((double)*(float *)(param_1 + 0x48));
        if (dVar4 < (double)(float)dVar5) {
          dVar4 = (double)FLOAT_805707e4;
        }
      }
    }
    else {
      dVar4 = (double)FLOAT_805707e4;
    }
  }
  else {
    dVar4 = (double)FLOAT_805707e4;
  }
  return dVar4;
}
