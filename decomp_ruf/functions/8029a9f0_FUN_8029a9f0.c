// ===== 8029a9f0 FUN_8029a9f0 =====

void FUN_8029a9f0(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,
                 undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a04();
  puVar1 = (undefined1 *)((ulonglong)uVar3 >> 0x20);
  if (DAT_8053f2a4 != 0) {
    FUN_8028d290((int *)&DAT_8053f294);
    DAT_8053f2a4 = 0;
    FUN_8000443c(-0x7fac0d54,0xff,6);
    if ((int)uVar3 == 0) {
      DAT_80540117 = 0;
      FUN_802a01e4(puVar1,param_3,param_4);
      puVar2 = FUN_80295360((int)puVar1);
      if (puVar2 != (undefined *)0x0) {
        *(undefined4 *)(puVar2 + 0x10) = *param_5;
        *(undefined4 *)(puVar2 + 0x14) = param_5[1];
      }
    }
    else {
      DAT_80540117 = 0xe;
      FUN_802a03c8(puVar1);
    }
  }
  FUN_80255a50();
  return;
}
