// ===== 8016bff8 FUN_8016bff8 =====

/* WARNING: Removing unreachable block (ram,0x8016c0ec) */
/* WARNING: Removing unreachable block (ram,0x8016c0e4) */
/* WARNING: Removing unreachable block (ram,0x8016c010) */
/* WARNING: Removing unreachable block (ram,0x8016c008) */

void FUN_8016bff8(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_3c;
  float local_38;
  float local_34;
  
  FUN_800b334c((int)param_2);
  local_3c = FLOAT_80574c80;
  local_38 = FLOAT_80574c80;
  local_34 = FLOAT_80574c70;
  dVar3 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  fVar2 = local_34;
  fVar1 = local_3c;
  dVar5 = (double)(float)((double)FLOAT_80574cb0 + dVar3);
  dVar3 = FUN_80262704(dVar5);
  dVar4 = (double)(float)dVar3;
  dVar3 = FUN_80262b10(dVar5);
  local_3c = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_34 = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  FUN_802343c8((double)FLOAT_80574cb4,&local_3c,&local_3c);
  FUN_80234380(&local_3c,(float *)(param_2 + 0x33d),&local_3c);
  FUN_800b32ec((int)param_2,&local_3c);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  return;
}
