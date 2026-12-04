// ===== 801d4c98 FUN_801d4c98 =====

/* WARNING: Removing unreachable block (ram,0x801d4d78) */
/* WARNING: Removing unreachable block (ram,0x801d4d70) */
/* WARNING: Removing unreachable block (ram,0x801d4d68) */
/* WARNING: Removing unreachable block (ram,0x801d4cb8) */
/* WARNING: Removing unreachable block (ram,0x801d4cb0) */
/* WARNING: Removing unreachable block (ram,0x801d4ca8) */

void FUN_801d4c98(double param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_4c;
  float local_48;
  float local_44;
  
  local_4c = FLOAT_8057600c;
  local_48 = FLOAT_8057600c;
  local_44 = FLOAT_80576034;
  dVar3 = (double)(**(code **)(*param_2 + 0x2c))();
  fVar2 = local_44;
  fVar1 = local_4c;
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  local_4c = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_44 = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  FUN_802343c8(param_1,&local_4c,&local_4c);
  param_2[0x5f] = (int)local_4c;
  param_2[0x60] = (int)local_48;
  param_2[0x61] = (int)local_44;
  return;
}
