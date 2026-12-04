// ===== 8015ded8 FUN_8015ded8 =====

void FUN_8015ded8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar2;
  int iVar1;
  uint uVar3;
  undefined8 uVar4;
  
  (**(code **)(*param_9 + 0xb4))();
  uVar4 = FUN_8015e03c((int)param_9);
  param_9[0x48] = 2;
  cVar2 = param_9[0x4c] != 0 || param_9[0x3e] == 0x11;
  if (param_9[0x4d] != 0) {
    cVar2 = '\x02';
  }
  if (param_9[0x4b] == 8) {
    cVar2 = '\x02';
  }
  else if (param_9[0x4b] == 9) {
    cVar2 = '\x01';
  }
  if (cVar2 == '\x01') {
    FUN_8015e364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
    uVar4 = FUN_8015e324((int)param_9);
    param_9[0x4b] = 10;
    param_9[0x48] = 6;
  }
  else if (cVar2 == '\x02') {
    FUN_8015e3c8((int)param_9);
    uVar4 = FUN_8015e344((int)param_9);
    param_9[0x4b] = 10;
    param_9[0x48] = 6;
  }
  uVar3 = param_9[0x50];
  if ((uVar3 != 0xffffffff) && (iVar1 = FUN_800dacf8(param_9,uVar3), iVar1 == 1)) {
    FUN_8015e0c4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
