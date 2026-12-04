// ===== 80299b70 FUN_80299b70 =====

void FUN_80299b70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [3];
  undefined1 local_1d;
  
  uVar10 = FUN_80255a0c();
  puVar1 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  puVar4 = &DAT_8053d958;
  uVar7 = 0;
  puVar5 = &DAT_8053f1ac;
  uVar3 = param_11;
  uVar9 = extraout_f1;
  do {
    uVar8 = (undefined1)param_11;
    if (((*(short *)(puVar5 + 2) == 1) && (*(char *)((int)puVar5 + 0xd) != '\0')) ||
       (*(short *)(puVar5 + 2) == 3)) {
      uVar3 = 6;
      iVar2 = FUN_802592d8((int)(puVar5 + 10),(int)puVar1,6);
      if (iVar2 == 0) {
        *(undefined1 *)((int)puVar5 + 0xd) = 1;
        *(undefined1 *)((int)puVar5 + 0x2e) = uVar8;
        uVar9 = FUN_80004338((uint)(puVar5 + 10),(uint)puVar1,6);
        if (puVar5[4] == 0) {
          FUN_80299808(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar7 & 0xffff,
                       0,puVar1,(undefined4 *)0x0,param_13,param_14,param_15,param_16);
        }
        else {
          FUN_80004338((uint)(auStackY_2c + 6),(uint)puVar1,6);
          FUN_80004338((uint)auStack_20,(uint)uVar10,3);
          *(undefined2 *)(puVar5 + 2) = 2;
          local_1d = uVar8;
          (*(code *)puVar5[4])(2,auStackY_2c + 4);
        }
        goto LAB_80299d38;
      }
    }
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 0xd;
  } while (uVar7 < 3);
  if (DAT_8053f1a8 != (code *)0x0) {
    puVar5 = &DAT_8053f1ac;
    uVar6 = 0;
    iVar2 = 3;
    do {
      if (*(short *)(puVar5 + 2) == 0) {
        *(undefined1 *)(puVar5 + 3) = 0;
        uVar3 = 6;
        *(undefined2 *)(puVar5 + 2) = 1;
        *(undefined1 *)((int)puVar5 + 0x2e) = uVar8;
        uVar9 = FUN_80004338((uint)(puVar5 + 10),(uint)puVar1,6);
        *(undefined1 *)((int)puVar5 + 0xd) = 1;
        break;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0xd;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (uVar6 < 3) {
      (*DAT_8053f1a8)();
      goto LAB_80299d38;
    }
  }
  if (1 < DAT_80540118) {
    uVar9 = FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                         s_btm_sco_conn_req__No_one_wants_t_8039402c,uVar3,puVar4,param_13,param_14,
                         param_15,param_16,in_stack_ffffffd8);
  }
  FUN_80299808(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3,0xd,puVar1,
               (undefined4 *)0x0,param_13,param_14,param_15,param_16);
LAB_80299d38:
  FUN_80255a58();
  return;
}
