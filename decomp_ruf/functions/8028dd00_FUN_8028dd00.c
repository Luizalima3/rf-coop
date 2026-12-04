// ===== 8028dd00 FUN_8028dd00 =====

void FUN_8028dd00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined *puVar1;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  uint in_r10;
  undefined4 auStack_18 [5];
  
  puVar1 = FUN_8029d58c(param_9 + 8);
  if (puVar1 == (undefined *)0x0) {
    FUN_8000443c((int)auStack_18,0,8);
  }
  else {
    param_1 = FUN_80004338((uint)auStack_18,(uint)puVar1,8);
  }
  FUN_8029ac90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 8,
               (uint)*(byte *)(param_9 + 0xe),param_9 + 0xf,auStack_18,in_r7,in_r8,in_r9,in_r10);
  return;
}
