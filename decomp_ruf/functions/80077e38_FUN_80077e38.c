// ===== 80077e38 FUN_80077e38 =====

/* WARNING: Removing unreachable block (ram,0x8007810c) */
/* WARNING: Removing unreachable block (ram,0x8007813c) */

void FUN_80077e38(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  
  FUN_800576fc((undefined4 *)&DAT_80469958);
  FUN_802551b8(&DAT_80469958,FUN_80057790,(undefined4 *)&DAT_80469948);
  FUN_8005898c((undefined4 *)&DAT_8046a200);
  FUN_802551b8(&DAT_8046a200,FUN_80058ad4,(undefined4 *)&DAT_8046a1f0);
  FUN_8007ae0c((undefined4 *)&DAT_8046acfc);
  FUN_802551b8(&DAT_8046acfc,FUN_8005be08,(undefined4 *)&DAT_8046acf0);
  FUN_8007ae0c(&DAT_8046ad24);
  FUN_802551b8(&DAT_8046ad24,FUN_800782a4,(undefined4 *)&DAT_8046ad18);
  FUN_8007ae0c(&DAT_8046ad4c);
  FUN_802551b8(&DAT_8046ad4c,FUN_800782a4,(undefined4 *)&DAT_8046ad40);
  FUN_8007ae0c(&DAT_8046ad74);
  FUN_802551b8(&DAT_8046ad74,FUN_80078300,(undefined4 *)&DAT_8046ad68);
  FUN_8007ae0c(&DAT_8046ad9c);
  FUN_802551b8(&DAT_8046ad9c,FUN_80078300,(undefined4 *)&DAT_8046ad90);
  FUN_8007ae0c(&DAT_8046adc4);
  FUN_802551b8(&DAT_8046adc4,FUN_8007835c,(undefined4 *)&DAT_8046adb8);
  FUN_8007ae0c(&DAT_8046adec);
  FUN_802551b8(&DAT_8046adec,FUN_8006f390,(undefined4 *)&DAT_8046ade0);
  FUN_8007ae0c((undefined4 *)&DAT_8046ae14);
  FUN_802551b8(&DAT_8046ae14,FUN_8006f390,(undefined4 *)&DAT_8046ae08);
  FUN_8013e49c((undefined4 *)&DAT_8046ae40);
  FUN_802551b8(&DAT_8046ae40,FUN_8013e558,(undefined4 *)&DAT_8046ae30);
  FUN_8007ae0c(&DAT_8046b7e4);
  FUN_802551b8(&DAT_8046b7e4,FUN_800783b8,(undefined4 *)&DAT_8046b7d8);
  FUN_80255624(-0x7fb947f0,FUN_80078414,FUN_80078478,0x114,0x1e);
  FUN_802551b8(0,&LAB_80078530,(undefined4 *)&DAT_8046b800);
  FUN_8007ae0c(&DAT_8046d874);
  FUN_802551b8(&DAT_8046d874,FUN_8007854c,(undefined4 *)&DAT_8046d868);
  FUN_8007ae0c((undefined4 *)&DAT_8046d89c);
  FUN_802551b8(&DAT_8046d89c,FUN_8007854c,(undefined4 *)&DAT_8046d890);
  FUN_8008bd38((undefined4 *)&DAT_8046d8c8);
  FUN_802551b8(&DAT_8046d8c8,FUN_8008bdfc,(undefined4 *)&DAT_8046d8b8);
  FUN_80090400((undefined4 *)&DAT_80471ed0);
  FUN_802551b8(&DAT_80471ed0,FUN_800785a8,(undefined4 *)&DAT_80471ec0);
  FUN_800be8c4((undefined4 *)&DAT_80472f48);
  FUN_802551b8(&DAT_80472f48,FUN_800be8f4,(undefined4 *)&DAT_80472f38);
  FUN_8017ba40(-0x7fb8a1dc);
  FUN_802551b8(&DAT_80475e24,FUN_8017bcd0,(undefined4 *)&DAT_80475e18);
  fVar1 = FLOAT_8057272c;
  pfVar5 = (float *)&DAT_80486600;
  DAT_804865d0 = FLOAT_8057272c;
  DAT_804865cc = FLOAT_8057272c;
  DAT_804865c8 = FLOAT_8057272c;
  DAT_804865fc = FLOAT_8057272c;
  DAT_804865f8 = FLOAT_8057272c;
  DAT_804865f4 = FLOAT_8057272c;
  iVar3 = 2;
  do {
    pfVar5[2] = fVar1;
    pfVar5[1] = fVar1;
    *pfVar5 = fVar1;
    pfVar5[5] = fVar1;
    pfVar5[4] = fVar1;
    pfVar5[3] = fVar1;
    pfVar5[8] = fVar1;
    pfVar5[7] = fVar1;
    pfVar5[6] = fVar1;
    pfVar5[0xb] = fVar1;
    pfVar5[10] = fVar1;
    pfVar5[9] = fVar1;
    pfVar5[0xe] = fVar1;
    pfVar5[0xd] = fVar1;
    pfVar5[0xc] = fVar1;
    pfVar5[0x11] = fVar1;
    pfVar5[0x10] = fVar1;
    pfVar5[0xf] = fVar1;
    pfVar5[0x14] = fVar1;
    pfVar5[0x13] = fVar1;
    pfVar5[0x12] = fVar1;
    pfVar5[0x17] = fVar1;
    pfVar5[0x16] = fVar1;
    pfVar5[0x15] = fVar1;
    fVar2 = FLOAT_8057272c;
    pfVar5 = pfVar5 + 0x18;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar4 = (0x804866efU - (int)pfVar5) / 0xc;
  if (pfVar5 < &DAT_804866e4) {
    do {
      pfVar5[2] = fVar2;
      pfVar5[1] = fVar2;
      *pfVar5 = fVar2;
      pfVar5 = pfVar5 + 3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_80255624(-0x7fb7991c,&LAB_800785e8,(undefined *)0x0,0x34,0x21);
  FUN_800b6b18();
  FUN_802551b8(&DAT_80486da8,FUN_800b6f88,(undefined4 *)&DAT_80486d98);
  FUN_80255624(-0x7fb77280,&LAB_801a63a8,FUN_801a63d0,0x1c,0x1e);
  FUN_802551b8(0,&LAB_80078608,(undefined4 *)&DAT_80488d70);
  return;
}
