// ===== 801c8358 FUN_801c8358 =====

uint FUN_801c8358(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = 0;
  puVar3 = DAT_8046adec;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar4 = puVar3[2];
    puVar3 = puVar2;
    if ((((DAT_805706e8 == *(int *)(iVar4 + 0x7c)) &&
         (-1 < (int)(*(uint *)(iVar4 + 0x74) << 1 | *(uint *)(iVar4 + 0x74) >> 0x1f))) &&
        (*(int *)(iVar4 + 0xf8) == *(int *)(param_1 + 0xf8))) &&
       ((*(int *)(iVar4 + 0x124) == 6 || (*(int *)(iVar4 + 0x124) == 4)))) {
      uVar1 = uVar1 + 1;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x16c) ^ uVar1;
  return ((int)uVar1 >> 1) - (uVar1 & *(uint *)(param_1 + 0x16c)) >> 0x1f;
}
