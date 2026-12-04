// ===== 802e4c00 FUN_802e4c00 =====

void FUN_802e4c00(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  while( true ) {
    if (puVar1 == (undefined4 *)(param_1 + 0x20)) break;
    if (*(char *)((int)puVar1 + 0xe) == '\0') {
      (**(code **)(*(int *)puVar1[2] + 0x1c))((int *)puVar1[2],*(undefined2 *)(puVar1 + 3),param_1);
    }
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((((*(byte *)(param_1 + 0xbb) & 1) != 0) || ((param_2 & 1) == 0)) &&
     (*(int **)(param_1 + 0x28) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))();
  }
  return;
}
