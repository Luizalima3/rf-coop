// ===== 801b00e8 FUN_801b00e8 =====

void FUN_801b00e8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_80074e90(1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*DAT_804863dc + 0x28))();
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    FUN_801c1fe8(param_2 + 0xf20,&local_18);
  }
  FUN_801c1fdc(param_2 + 0xf20,1,DAT_804863d8);
  FUN_801c2048((undefined4 *)(param_2 + 0xf20));
  *(undefined4 *)(param_2 + 0xd30) = 0;
  return;
}
