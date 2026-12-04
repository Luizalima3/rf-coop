// ===== 8029a3a0 FUN_8029a3a0 =====

void FUN_8029a3a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined1 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  undefined1 auStack_32 [6];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  
  uVar3 = FUN_80255a00();
  puVar1 = &DAT_8053f1ac;
  if (3 < DAT_80540118) {
    FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_btm_esco_proc_conn_chg__>_handle_803941c4,(uint)uVar3,
                 (int)((ulonglong)uVar3 >> 0x20),param_13,param_14,&DAT_8053d958,param_16,
                 in_stack_ffffffc8);
  }
  iVar2 = 3;
  while ((*(short *)(puVar1 + 2) != 4 || ((uint)uVar3 != (uint)*(ushort *)((int)puVar1 + 10)))) {
    puVar1 = puVar1 + 0xd;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
LAB_8029a48c:
      FUN_80255a4c();
      return;
    }
  }
  if (puVar1[4] != 0) {
    FUN_80004338((uint)auStack_32,(uint)(puVar1 + 10),6);
    *(short *)(puVar1 + 9) = (short)param_13;
    *(short *)((int)puVar1 + 0x26) = (short)param_14;
    *(undefined1 *)((int)puVar1 + 0x2f) = param_11;
    *(undefined1 *)(puVar1 + 0xc) = param_12;
    local_2c = (undefined1)((ulonglong)uVar3 >> 0x20);
    local_2b = param_11;
    local_2a = param_12;
    (*(code *)puVar1[4])(1,auStackY_3c + 4);
  }
  goto LAB_8029a48c;
}
