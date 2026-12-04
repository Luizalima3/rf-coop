// ===== 8030fb98 FUN_8030fb98 =====

int FUN_8030fb98(int param_1,byte *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [20];
  undefined1 auStack_88 [4];
  byte local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar2 = (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))
                    (*(int **)(param_1 + 0xfc),auStack_a8,auStack_9c,auStack_88,
                     *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x108),0,
                     *(undefined4 *)(param_1 + 0x100));
  if (iVar2 != 0) {
    *param_2 = (byte)(-(uint)local_84 >> 0x1f);
    *(undefined4 *)(param_2 + 4) = local_7c;
    *(undefined4 *)(param_2 + 8) = local_78;
    *(undefined4 *)(param_2 + 0xc) = local_74;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return iVar2;
}
