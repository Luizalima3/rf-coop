// ===== 800c42fc FUN_800c42fc =====

void FUN_800c42fc(int *param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80572ea8;
  param_1[0xa4] = 0xb;
  (**(code **)(*param_1 + 0x54))(dVar1,param_1,0x52,1,1);
  if (param_1[0x240] == 0) {
    (**(code **)(param_1[0x224] + 0x48))(param_1 + 0x224,0x223,&DAT_804890c8,&DAT_804890c8,1,1);
    FUN_80070380((int)(param_1 + 0x224),param_1,0x15);
  }
  return;
}
