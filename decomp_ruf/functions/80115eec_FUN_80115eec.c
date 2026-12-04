// ===== 80115eec FUN_80115eec =====

double FUN_80115eec(int param_1,float *param_2)

{
  bool bVar1;
  double dVar2;
  float local_18;
  float local_14;
  float local_10;
  
  bVar1 = FUN_8010fcdc((double)*(float *)(param_1 + 0x40),param_2,(float *)(param_1 + 0x34));
  if (bVar1) {
    if (*(int *)(param_1 + 0x44) == 0) {
      dVar2 = (double)FLOAT_8057413c;
    }
    else {
      local_10 = FLOAT_80574124;
      local_14 = FLOAT_80574124;
      local_18 = FLOAT_80574124;
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_18);
      local_14 = FLOAT_80574124;
      dVar2 = FUN_8010fed8(param_2,&local_18);
      if (dVar2 < (double)FLOAT_80574150) {
        dVar2 = (double)FLOAT_805707e4;
      }
    }
  }
  else {
    dVar2 = (double)FLOAT_805707e4;
  }
  return dVar2;
}
