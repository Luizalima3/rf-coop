// ===== 8029cf60 FUN_8029cf60 =====

void FUN_8029cf60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort param_10)

{
  undefined *puVar1;
  ushort *puVar2;
  
  puVar1 = FUN_802952a8(param_9);
  if (puVar1 != (undefined *)0x0) {
    *(ushort *)(puVar1 + 0x1a) = param_10 | 0x8000;
    puVar2 = (ushort *)
             FUN_80297a6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          puVar1 + 0x1c);
    if (puVar2 != (ushort *)0x0) {
      *puVar2 = param_10 | 0x8000;
    }
  }
  return;
}
