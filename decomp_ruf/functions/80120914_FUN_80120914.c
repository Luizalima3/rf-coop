// ===== 80120914 FUN_80120914 =====

void FUN_80120914(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (-1 < param_2) {
    param_1[param_2 * 0x20 + 0x23] = param_1[param_2 * 0x20 + 0x23] | 2;
    FUN_80120c00((int)param_1,(int)(param_1 + param_2 * 0x20 + 0x10),param_3);
    FUN_80120d70(param_1,(uint *)(param_1 + param_2 * 0x20 + 0x10),param_3);
    fVar1 = param_3[1];
    param_1[param_2 * 0x20 + 0x25] = (int)*param_3;
    fVar2 = param_3[2];
    param_1[param_2 * 0x20 + 0x26] = (int)fVar1;
    param_1[param_2 * 0x20 + 0x27] = (int)fVar2;
  }
  return;
}
