// ===== 8024cb3c FUN_8024cb3c =====

void FUN_8024cb3c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0x44 + DAT_80571928);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0xfffffc40;
  puVar1[6] = 0xfffffc40;
  puVar1[7] = 0xfffffc40;
  puVar1[8] = 0xfffffc40;
  *(undefined2 *)(puVar1 + 0x10) = 0;
  *(undefined2 *)(puVar1 + 0xf) = 0;
  *(undefined2 *)(puVar1 + 0xe) = 0;
  *(undefined2 *)(puVar1 + 0xd) = 0;
  *(undefined2 *)(puVar1 + 0xc) = 0;
  *(undefined2 *)(puVar1 + 0xb) = 0;
  *(undefined2 *)(puVar1 + 10) = 0;
  *(undefined2 *)(puVar1 + 9) = 0;
  return;
}
