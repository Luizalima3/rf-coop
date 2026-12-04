// ===== 80227464 FUN_80227464 =====

void FUN_80227464(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_80571448 == 0) {
    FUN_80227244(1);
  }
  iVar3 = FUN_802271c0();
  FUN_80004338(iVar3 - 0x80,0x81000000,0x80);
  FUN_80004338(0x81000000,0x803794e0,0x80);
  FUN_80227738(0x81000000,0x80);
  DAT_cc005012 = 0x43;
  DAT_cc00500a = 0x8ac;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 1;
  do {
    uVar1 = DAT_cc00500a;
  } while ((uVar1 & 1) != 0);
  DAT_cc005000 = 0;
  do {
    uVar1 = DAT_cc005004;
  } while ((uVar1 & 0x8000) != 0);
  Ramcc005020 = 0x1000000;
  DAT_cc005024 = 0;
  DAT_cc005028 = 0x20;
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 0x20) == 0) {
    uVar1 = DAT_cc00500a;
  }
  DAT_cc00500a = uVar1;
  iVar3 = FUN_802302b4();
  do {
    iVar4 = FUN_802302b4();
  } while (iVar4 - iVar3 < 0x892);
  Ramcc005020 = 0x1000000;
  DAT_cc005024 = 0;
  DAT_cc005028 = 0x20;
  uVar1 = DAT_cc00500a;
  while ((uVar1 & 0x20) == 0) {
    uVar1 = DAT_cc00500a;
  }
  DAT_cc00500a = uVar1;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 & 0xf7ff;
  do {
    uVar1 = DAT_cc00500a;
  } while ((uVar1 & 0x400) != 0);
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 & 0xfffb;
  uVar1 = DAT_cc005004;
  while ((uVar1 & 0x8000) == 0) {
    uVar1 = DAT_cc005004;
  }
  uVar2 = DAT_cc005006;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 4;
  DAT_cc00500a = 0x8ac;
  uVar1 = DAT_cc00500a;
  DAT_cc00500a = uVar1 | 1;
  do {
    uVar1 = DAT_cc00500a;
  } while ((uVar1 & 1) != 0);
  iVar3 = FUN_802271c0();
  FUN_80004338(0x81000000,iVar3 - 0x80,0x80);
  return;
}
