// ===== 801688e4 FUN_801688e4 =====

void FUN_801688e4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  byte bVar3;
  int iVar2;
  double dVar4;
  int local_18 [4];
  
  bVar1 = false;
  if ((param_2[0x51a] == 8) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)(*param_2 + 0x50))((double)FLOAT_80574c24,param_2);
    local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar4 = FUN_8014995c(local_18);
    param_2[0x354] = (int)(float)dVar4;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  }
  if (param_2[0x3c0] == 0x78) {
    (**(code **)(*param_2 + 0x50))((double)FLOAT_80574c20,param_2);
    iVar2 = FUN_800aeaf0(param_2,0xaa,0xffffffff,&DAT_804890c8);
    FUN_80157f70(iVar2,0x3c);
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x10000U;
  }
  bVar1 = false;
  if ((param_2[0x51a] == 9) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3b5] = 0;
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}
