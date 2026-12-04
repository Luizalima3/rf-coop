// ===== 80034f94 FUN_80034f94 =====

/* WARNING: Removing unreachable block (ram,0x80035054) */
/* WARNING: Removing unreachable block (ram,0x80034fa4) */

void FUN_80034f94(undefined8 param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  (**(code **)(param_3 + 0x14))();
  (**(code **)(param_3 + 0x2c))(param_1,param_2 + 1,param_3 + 0x18);
  (**(code **)(param_3 + 0x44))(param_1,param_2 + 2,param_3 + 0x30);
  (**(code **)(param_3 + 0x5c))(param_1,param_2 + 3,param_3 + 0x48);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = 1.0 / SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  *param_2 = fVar2 * fVar5;
  param_2[1] = fVar1 * fVar5;
  param_2[2] = fVar3 * fVar5;
  param_2[3] = fVar4 * fVar5;
  return;
}
