// ===== 800adc0c FUN_800adc0c =====

undefined4 FUN_800adc0c(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 local_38;
  
  dVar1 = FUN_800acaf8((double)*param_1,(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  dVar2 = FUN_800acaf8((double)param_1[1],(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  dVar3 = FUN_800acaf8((double)param_1[2],(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  dVar4 = FUN_800acaf8((double)param_1[3],(double)FLOAT_80572bc0,(double)FLOAT_80572bf0);
  local_38 = CONCAT31(CONCAT21(CONCAT11((char)(int)dVar1,(char)(int)dVar2),(char)(int)dVar3),
                      (char)(int)dVar4);
  return local_38;
}
