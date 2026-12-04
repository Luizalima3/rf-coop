// ===== 802b31d0 FUN_802b31d0 =====

void FUN_802b31d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined2 *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,int *param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uStackY_bc;
  int in_stack_ffffff48;
  
  uVar1 = 0;
  puVar2 = (undefined1 *)((int)register0x00000004 + -0xb8);
  iVar3 = param_11;
  do {
    if (iVar3 == 0) {
LAB_802b3274:
      FUN_802b2e38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   6,(int)puVar2 - ((int)register0x00000004 + -0xb8),
                   (int *)((int)register0x00000004 + -0xb8),param_14,param_15,param_16);
      return;
    }
    *puVar2 = 0x19;
    puVar2[1] = (char)((ushort)*param_12 >> 8);
    puVar2[2] = (char)*param_12;
    puVar2 = puVar2 + 3;
    if (0x4d < (int)puVar2 - ((int)register0x00000004 + -0xb8)) {
      if (1 < DAT_80545c50) {
        param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0xa0001,s_SDP_AddUuidSequence___too_long__a_8039795c,uVar1 & 0xffff,
                               param_11,uVar1,param_14,param_15,param_16,in_stack_ffffff48);
      }
      goto LAB_802b3274;
    }
    uVar1 = uVar1 + 1;
    param_12 = param_12 + 1;
    iVar3 = iVar3 + -1;
  } while( true );
}
