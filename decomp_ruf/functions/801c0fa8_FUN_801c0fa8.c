// ===== 801c0fa8 FUN_801c0fa8 =====

undefined2 * FUN_801c0fa8(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = param_1 + 2;
  *param_1 = 0x2e8;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 3) = 1;
  if (puVar1 < param_1 + 0xe) {
    uVar3 = (uint)((int)param_1 + (0x1f - (int)puVar1)) >> 2;
    do {
      *puVar1 = 0x2e8;
      *(undefined1 *)(puVar1 + 1) = 1;
      *(undefined1 *)((int)puVar1 + 3) = 1;
      puVar1 = puVar1 + 2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_801a783c();
  FUN_801a783c();
  param_1[0x106] = 0x2e8;
  *(undefined1 *)(param_1 + 0x107) = 1;
  *(undefined1 *)((int)param_1 + 0x20f) = 1;
  thunk_FUN_801a7844((undefined4 *)(param_1 + 0xe));
  iVar2 = 0;
  do {
    FUN_801c141c((int)param_1,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  FUN_801a7844((undefined4 *)(param_1 + 0x8a));
  FUN_801a7844((undefined4 *)(param_1 + 200));
  return param_1;
}
