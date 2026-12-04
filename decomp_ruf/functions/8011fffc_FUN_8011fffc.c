// ===== 8011fffc FUN_8011fffc =====

int FUN_8011fffc(int *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = FUN_8011ff60(param_1,param_2);
  if (iVar3 < 0) {
    iVar3 = -1;
  }
  else {
    fVar1 = param_3[1];
    param_1[iVar3 * 0x20 + 0x25] = (int)*param_3;
    puVar4 = (uint *)(param_1 + iVar3 * 0x20 + 0x10);
    fVar2 = param_3[2];
    param_1[iVar3 * 0x20 + 0x26] = (int)fVar1;
    param_1[iVar3 * 0x20 + 0x27] = (int)fVar2;
    param_1[iVar3 * 0x20 + 0x23] = param_1[iVar3 * 0x20 + 0x23] | 2;
    FUN_80120c00((int)param_1,(int)puVar4,param_3);
    FUN_80120d70(param_1,puVar4,param_3);
    FUN_80120f70(param_1,puVar4);
  }
  return iVar3;
}
