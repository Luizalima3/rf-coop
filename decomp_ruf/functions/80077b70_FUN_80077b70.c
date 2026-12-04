// ===== 80077b70 FUN_80077b70 =====

void FUN_80077b70(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046adec;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *(uint *)(puVar2[2] + 0x74) = (param_1 & 1) << 0x19 | *(uint *)(puVar2[2] + 0x74) & 0xfdffffff;
    puVar2 = puVar1;
  }
  return;
}
