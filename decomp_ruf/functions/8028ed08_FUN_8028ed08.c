// ===== 8028ed08 FUN_8028ed08 =====

void FUN_8028ed08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_118 [6];
  undefined1 auStack_112 [3];
  undefined1 local_10f;
  undefined1 local_10e;
  
  FUN_8028d2a4(auStack_118,(undefined1 *)(param_9 + 2));
  uVar2 = FUN_80004338((uint)auStack_112,param_9 + 8,3);
  local_10f = *(undefined1 *)(param_9 + 0xe);
  puVar1 = FUN_80297a6c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (byte *)(param_9 + 2));
  if (puVar1 != (undefined4 *)0x0) {
    local_10e = 0;
  }
  (*DAT_8053d578)(0,auStack_118);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = local_10e;
  }
  return;
}
