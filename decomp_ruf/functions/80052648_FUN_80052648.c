// ===== 80052648 FUN_80052648 =====

void FUN_80052648(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint local_28 [10];
  
  FUN_80255a0c();
  iVar1 = DAT_805710ec;
  DAT_805710ec = DAT_805710d0;
  FUN_8003d790((byte)((byte)((uint)-DAT_805710d0 >> 0x18) | (byte)((uint)DAT_805710d0 >> 0x18)) >> 7
              );
  FUN_8004d368((int *)&DAT_803cb950,2);
  puVar5 = local_28;
  uVar4 = 0;
  local_28[0] = DAT_80336588;
  local_28[1] = DAT_8033658c;
  local_28[2] = DAT_80336590;
  do {
    puVar3 = DAT_803cb934;
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      FUN_800518b8((int *)puVar3[2],*puVar5);
      puVar3 = puVar2;
    }
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 3);
  FUN_80254714((double)FLOAT_8057226c,(double)FLOAT_80572268);
  FUN_8007ae84(&DAT_803cb934);
  DAT_805710ec = iVar1;
  FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
  FUN_80255a58();
  return;
}
