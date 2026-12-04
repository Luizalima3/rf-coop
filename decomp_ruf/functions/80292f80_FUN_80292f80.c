// ===== 80292f80 FUN_80292f80 =====

void FUN_80292f80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort param_11,ushort *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort *puVar1;
  int *piVar2;
  undefined1 extraout_r4;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  puVar1 = (ushort *)FUN_80255a08();
  if (4 < DAT_80571b80) {
    FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_subclass___0x_2x_803933f4,param_13,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffe8);
  }
  *(undefined1 *)(puVar1 + 0xb) = extraout_r4;
  *(undefined1 *)(puVar1 + 0xc) = 1;
  puVar1[7] = param_11;
  *(char *)((int)puVar1 + 0x13) = (char)param_13;
  *(char *)((int)puVar1 + 0x15) = (char)param_14;
  if (param_12 != (ushort *)0x0) {
    FUN_8028d9f0((int *)(puVar1 + 2));
    if (*param_12 != 0) {
      piVar2 = FUN_8028a0d4((uint)*param_12);
      *(int **)(puVar1 + 2) = piVar2;
      if (piVar2 != (int *)0x0) {
        *puVar1 = *param_12;
        FUN_80004338((uint)piVar2,*(uint *)(param_12 + 2),(uint)*param_12);
      }
    }
  }
  FUN_80255a54();
  return;
}
