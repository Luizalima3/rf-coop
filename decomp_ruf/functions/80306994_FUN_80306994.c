// ===== 80306994 FUN_80306994 =====

void FUN_80306994(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (*(char *)(iVar1 + 0x394) == '\0') {
    *(int *)(iVar1 + 0x350) = param_3;
    *(undefined1 *)(iVar1 + 0x394) = 1;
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
    iVar2 = FUN_8022f550(iVar1,FUN_80306bd8,&DAT_8055f9f0,param_3 + param_4,param_4,(int)uVar3,0);
    if (iVar2 != 0) {
      FUN_8022fbb8(iVar1);
    }
  }
  FUN_80255a54();
  return;
}
