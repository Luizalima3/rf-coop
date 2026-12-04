// ===== 8011558c FUN_8011558c =====

/* WARNING: Removing unreachable block (ram,0x80115640) */
/* WARNING: Removing unreachable block (ram,0x8011559c) */

double FUN_8011558c(int param_1,float *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = FUN_8010fd48();
  if (iVar1 == 0) {
    dVar2 = (double)FLOAT_805707e4;
  }
  else if (*(int *)(param_1 + 0x70) == 0) {
    dVar2 = (double)FLOAT_8057413c;
  }
  else {
    local_20 = FLOAT_80574124;
    local_24 = FLOAT_80574124;
    local_28 = FLOAT_80574124;
    (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_28);
    local_24 = FLOAT_80574124;
    dVar2 = FUN_8010fed8(param_2,&local_28);
    dVar3 = FUN_80262704((double)*(float *)(param_1 + 0x74));
    if (dVar2 < (double)(float)dVar3) {
      dVar2 = (double)FLOAT_805707e4;
    }
  }
  return dVar2;
}
