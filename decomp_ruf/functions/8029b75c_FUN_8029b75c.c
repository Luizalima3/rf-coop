// ===== 8029b75c FUN_8029b75c =====

void FUN_8029b75c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 extraout_r4;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  puVar4 = &DAT_8053d958;
  if ((DAT_8053f2d2 == '\0') ||
     ((puVar1 = FUN_80295360((int)param_9), puVar1 != (undefined *)0x0 &&
      ((puVar1[0x76] & 0x10) != 0)))) {
    if ((DAT_8053f28c == (code *)0x0) || (cVar3 = (*DAT_8053f28c)(param_9,param_10), cVar3 != '\0'))
    {
      FUN_80004338(0x8054010c,(uint)param_9,6);
      uVar5 = 3;
      uVar6 = FUN_80004338(0x80540112,param_10,3);
      FUN_802a761c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4
                   ,uVar5,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      piVar2 = FUN_8028a274(2);
      if (piVar2 != (int *)0x0) {
        FUN_8029ff48((undefined2 *)piVar2,param_9,0xf);
      }
    }
    return;
  }
  if (3 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_Security_Manager__connect_reques_80394798,puVar4,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  piVar2 = FUN_8028a274(2);
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_8029ff48((undefined2 *)piVar2,param_9,0xf);
  return;
}
