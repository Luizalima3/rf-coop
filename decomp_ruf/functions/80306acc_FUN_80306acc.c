// ===== 80306acc FUN_80306acc =====

void FUN_80306acc(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_80571dc8 == '\0') {
    DAT_8055fd40 = 0;
    DAT_8055fd5c = 0;
    DAT_8055fd60 = 0;
    DAT_8055fd68 = 0;
    DAT_8055fd6c = &DAT_8055fd6c;
    DAT_8055fd70 = &DAT_8055fd6c;
    DAT_8055fd74 = 0;
    DAT_8055fd78 = &DAT_8055fd78;
    DAT_8055fd7c = &DAT_8055fd78;
    DAT_8055fd84 = 0;
    FUN_8022ca4c((undefined4 *)&DAT_8055fd10,&DAT_8055fd30,4);
    FUN_8022efd4((undefined4 *)&DAT_8055fd08);
    FUN_8022d534((undefined4 *)&DAT_8055fd44);
    FUN_802551b8(&DAT_8055f9f0,FUN_80306924,(undefined4 *)&DAT_8055f9e0);
    DAT_80571dc8 = '\x01';
  }
  FUN_8022caac((int *)&DAT_8055fd10,1,0);
  puVar3 = DAT_8055fd78;
  while ((undefined4 **)puVar3 != &DAT_8055fd78) {
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0x10))();
    puVar3 = puVar2;
  }
  puVar1 = FUN_8030de70();
  FUN_8030e31c((int)puVar1);
  return;
}
