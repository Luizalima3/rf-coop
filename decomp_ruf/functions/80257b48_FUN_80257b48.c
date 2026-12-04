// ===== 80257b48 FUN_80257b48 =====

undefined4 FUN_80257b48(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)&DAT_8038e8b0;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) break;
    if ((((uint)puVar2[1] >> 0x16 & 7) != 0) && (iVar1 = FUN_80258c18(puVar2), iVar1 != 0)) {
      uVar3 = 0xffffffff;
    }
    puVar2 = (undefined4 *)puVar2[0x13];
  }
  return uVar3;
}
