// ===== 802ec22c FUN_802ec22c =====

void FUN_802ec22c(int param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  
  fVar2 = FLOAT_805774c0;
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_1 + 0x3c) >> 0x1c;
    iVar3 = param_2 - uVar1;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + uVar1 * 0x1c);
    if (uVar1 < param_2) {
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          *(undefined2 *)(puVar4 + 2) = 0;
          *(undefined2 *)((int)puVar4 + 10) = 0;
          puVar4[3] = fVar2;
          puVar4[4] = fVar2;
          *(undefined2 *)(puVar4 + 5) = 0;
          puVar4[1] = 0;
          puVar4[6] = puVar4[6] & 0x81fff | 0x180000;
          *(undefined2 *)((int)puVar4 + 0x16) = 0;
        }
        puVar4 = puVar4 + 7;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  *(uint *)(param_1 + 0x3c) = param_2 << 0x1c | *(uint *)(param_1 + 0x3c) & 0xfffffff;
  return;
}
