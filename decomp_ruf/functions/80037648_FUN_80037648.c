// ===== 80037648 FUN_80037648 =====

undefined4 * FUN_80037648(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_80036854();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_1;
    *(short *)(puVar1 + 8) = (short)param_2;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[4] = param_3;
    *(ushort *)((int)puVar1 + 0x22) = *(ushort *)((int)puVar1 + 0x22) & 0xbfff | 0x8000;
    *(undefined2 *)(puVar1 + 9) = 2;
    FUN_80036884(puVar1);
  }
  return puVar1;
}
