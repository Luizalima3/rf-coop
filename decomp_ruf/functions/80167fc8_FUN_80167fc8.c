// ===== 80167fc8 FUN_80167fc8 =====

/* WARNING: Removing unreachable block (ram,0x80168180) */
/* WARNING: Removing unreachable block (ram,0x80168178) */
/* WARNING: Removing unreachable block (ram,0x80167fe0) */
/* WARNING: Removing unreachable block (ram,0x80167fd8) */

void FUN_80167fc8(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar3);
  FUN_800b5248((double)FLOAT_80574c04,(int)param_2,9,0,0,0,0);
  local_4c = FLOAT_80574c08;
  local_40 = (float)param_2[0x33d];
  local_3c = param_2[0x33e];
  param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x800U;
  local_38 = param_2[0x33f];
  local_48 = FLOAT_80574bf8;
  local_44 = FLOAT_80574bf8;
  dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  fVar2 = local_44;
  fVar1 = local_4c;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_4c = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  local_44 = (float)((double)fVar1 * -(double)(float)dVar4 + (double)(float)((double)fVar2 * dVar5))
  ;
  FUN_80234380(&local_40,&local_4c,&local_40);
  FUN_800b32ec((int)param_2,&local_40);
  param_2[0x354] = (int)FLOAT_80574c0c;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  *(float *)(param_1 + 0xc) = (float)dVar4;
  *(undefined1 *)(param_2 + 0x5b6) = 1;
  param_2[0x5b8] = param_2[0x33d];
  param_2[0x5b9] = param_2[0x33e];
  param_2[0x5ba] = param_2[0x33f];
  FUN_80167908((int)(param_2 + 0x5b4));
  param_2[0x5bc] = (int)FLOAT_80574bf8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x28;
  return;
}
