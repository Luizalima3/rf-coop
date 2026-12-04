// ===== 80290d58 FUN_80290d58 =====

void FUN_80290d58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 local_18 [12];
  
  local_18[0] = 6;
  uVar5 = FUN_802a2ccc();
  FUN_8000443c(-0x7fac28d8,0,0x230);
  FUN_802a330c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570e28,
               (uint)*(byte *)(param_9 + 8));
  uVar1 = FUN_802a2d10(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fd6ddf8);
  if ((uVar1 & 0xff) == 0) {
    DAT_8053d94c = *(code **)(param_9 + 0x30);
    local_18[0] = 0;
    iVar4 = 2;
    bVar3 = 0;
    do {
      iVar2 = (uint)bVar3 * 0x20;
      (&DAT_8053d754)[iVar2] = 1;
      (&DAT_8053d74e)[iVar2] = 0xff;
      (&DAT_8053d74a)[iVar2] = bVar3;
      (&DAT_8053d93c)[bVar3] = 0x10;
      (&DAT_8053d774)[iVar2] = 1;
      (&DAT_8053d76e)[iVar2] = 0xff;
      (&DAT_8053d76a)[iVar2] = bVar3 + 1;
      (&DAT_8053d93d)[bVar3] = 0x10;
      (&DAT_8053d794)[iVar2] = 1;
      (&DAT_8053d78e)[iVar2] = 0xff;
      (&DAT_8053d78a)[iVar2] = bVar3 + 2;
      (&DAT_8053d93e)[bVar3] = 0x10;
      (&DAT_8053d7b4)[iVar2] = 1;
      (&DAT_8053d7ae)[iVar2] = 0xff;
      (&DAT_8053d7aa)[iVar2] = bVar3 + 3;
      (&DAT_8053d93f)[bVar3] = 0x10;
      (&DAT_8053d7d4)[iVar2] = 1;
      (&DAT_8053d7ce)[iVar2] = 0xff;
      (&DAT_8053d7ca)[iVar2] = bVar3 + 4;
      (&DAT_8053d940)[bVar3] = 0x10;
      (&DAT_8053d7f4)[iVar2] = 1;
      (&DAT_8053d7ee)[iVar2] = 0xff;
      (&DAT_8053d7ea)[iVar2] = bVar3 + 5;
      (&DAT_8053d941)[bVar3] = 0x10;
      (&DAT_8053d814)[iVar2] = 1;
      (&DAT_8053d80e)[iVar2] = 0xff;
      (&DAT_8053d80a)[iVar2] = bVar3 + 6;
      (&DAT_8053d942)[bVar3] = 0x10;
      (&DAT_8053d834)[iVar2] = 1;
      (&DAT_8053d82e)[iVar2] = 0xff;
      (&DAT_8053d82a)[iVar2] = bVar3 + 7;
      (&DAT_8053d943)[bVar3] = 0x10;
      iVar4 = iVar4 + -1;
      bVar3 = bVar3 + 8;
    } while (iVar4 != 0);
  }
  (*DAT_8053d94c)(0,local_18);
  return;
}
