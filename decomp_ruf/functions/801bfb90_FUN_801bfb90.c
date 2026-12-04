// ===== 801bfb90 FUN_801bfb90 =====

void FUN_801bfb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  if (param_10 == 0) {
    *(undefined4 *)(param_9 + 0x38) = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    puVar2 = (undefined2 *)FUN_801b39d8(puVar1,0x210);
    if (puVar2 != (undefined2 *)0x0) {
      FUN_801c0fa8(puVar2);
    }
    *(undefined2 **)(param_9 + 0x38) = puVar2;
    param_1 = FUN_801c1080(puVar2);
  }
  *(undefined4 *)(param_9 + 0x40) = 4;
  *(undefined4 *)(param_9 + 0x44) = 10;
  *(undefined4 *)(param_9 + 0x19c) = 0xffffffff;
  *(undefined4 *)(param_9 + 0x1a0) = 0;
  FUN_801bffac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_801c09f4(param_9);
  return;
}
