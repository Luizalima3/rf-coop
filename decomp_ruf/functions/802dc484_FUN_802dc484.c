// ===== 802dc484 FUN_802dc484 =====

void FUN_802dc484(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  
  **(undefined1 **)(param_1 + 0x3fc) = *param_2;
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x3fc) + 1);
  *(undefined1 **)(param_1 + 0x3fc) = puVar1;
  *puVar1 = param_2[1];
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x3fc) + 1);
  *(undefined1 **)(param_1 + 0x3fc) = puVar1;
  *puVar1 = param_2[2];
  *(int *)(param_1 + 0x3fc) = *(int *)(param_1 + 0x3fc) + 1;
  *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + 1;
  return;
}
