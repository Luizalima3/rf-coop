// ===== 80077b38 FUN_80077b38 =====

undefined4 FUN_80077b38(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_8007d150(DAT_805706e8);
  if (puVar1 == (undefined *)0x0) {
    uVar2 = 3;
  }
  else {
    uVar2 = *(undefined4 *)(puVar1 + 4);
  }
  return uVar2;
}
