// ===== 8024ce60 FUN_8024ce60 =====

void FUN_8024ce60(undefined4 param_1,uint param_2)

{
  ushort uVar2;
  int iVar1;
  undefined1 auStack_2d8 [724];
  
  uVar2 = DAT_cc00500a;
  DAT_cc00500a = uVar2 & 0xffd7 | 0x80;
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20((uint)auStack_2d8);
  do {
    uVar2 = FUN_8024cba4();
  } while (uVar2 == 0);
  iVar1 = FUN_8024cbb4();
  if (((DAT_8057194c[2] & 2U) != 0) && (iVar1 == -0x232efffe)) {
    iVar1 = -0x232efffd;
  }
  if (iVar1 == -0x232efffe) {
    if (DAT_80571938 == 0) {
      if (DAT_8057194c[0xe] == 0) {
        if (DAT_8057194c == DAT_80571948) {
          FUN_8024cbc8(0xcdd10003);
          do {
            uVar2 = FUN_8024cb94();
          } while (uVar2 != 0);
          if ((code *)DAT_8057194c[0xb] != (code *)0x0) {
            (*(code *)DAT_8057194c[0xb])();
          }
        }
        else {
          FUN_8024cbc8(0xcdd10001);
          do {
            uVar2 = FUN_8024cb94();
          } while (uVar2 != 0);
          FUN_8024d294((int)DAT_8057194c,DAT_80571948);
          *DAT_8057194c = 2;
          DAT_8057194c = DAT_80571948;
        }
      }
      else {
        FUN_8024cbc8(0xcdd10001);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        FUN_8024d294((int)DAT_8057194c,(int *)DAT_8057194c[0xe]);
        *DAT_8057194c = 2;
        DAT_8057194c = (int *)DAT_8057194c[0xe];
      }
    }
    else if (DAT_8057194c == DAT_8057193c) {
      FUN_8024cbc8(0xcdd10003);
      do {
        uVar2 = FUN_8024cb94();
      } while (uVar2 != 0);
      DAT_8057193c = (int *)0x0;
      DAT_80571938 = 0;
      if ((code *)DAT_8057194c[0xb] != (code *)0x0) {
        (*(code *)DAT_8057194c[0xb])();
      }
    }
    else {
      FUN_8024cbc8(0xcdd10001);
      do {
        uVar2 = FUN_8024cb94();
      } while (uVar2 != 0);
      FUN_8024d294((int)DAT_8057194c,DAT_8057193c);
      *DAT_8057194c = 2;
      DAT_80571938 = 0;
      DAT_8057194c = DAT_8057193c;
      DAT_8057193c = (int *)0x0;
    }
  }
  else if (iVar1 < -0x232efffe) {
    if (iVar1 == -0x232f0000) {
      *DAT_8057194c = 1;
      if ((code *)DAT_8057194c[10] != (code *)0x0) {
        (*(code *)DAT_8057194c[10])();
      }
    }
    else if (-0x232f0001 < iVar1) {
      *DAT_8057194c = 1;
      if ((code *)DAT_8057194c[0xb] != (code *)0x0) {
        (*(code *)DAT_8057194c[0xb])();
      }
    }
  }
  else if (iVar1 == -0x232efffc) {
    if ((code *)DAT_8057194c[0xd] != (code *)0x0) {
      (*(code *)DAT_8057194c[0xd])(DAT_8057194c);
    }
  }
  else if (iVar1 < -0x232efffc) {
    if (DAT_80571938 != 0) {
      if (DAT_8057194c != DAT_8057193c) {
        if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
          (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
        }
        FUN_8024cbc8(0xcdd10001);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        FUN_8024d294(0,DAT_8057193c);
        FUN_8024d660(DAT_8057194c);
        DAT_80571938 = 0;
        DAT_8057194c = DAT_8057193c;
        DAT_8057193c = (int *)0x0;
        goto LAB_8024d270;
      }
      DAT_8057193c = (int *)0x0;
      DAT_80571938 = 0;
    }
    if (DAT_8057194c[0xe] == 0) {
      if (DAT_8057194c == DAT_80571948) {
        if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
          (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
        }
        FUN_8024cbc8(0xcdd10002);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        *DAT_8057194c = 3;
        FUN_8024d660(DAT_8057194c);
      }
      else {
        if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
          (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
        }
        FUN_8024cbc8(0xcdd10001);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        *DAT_8057194c = 3;
        FUN_8024d294(0,DAT_80571948);
        DAT_8057194c = DAT_80571948;
        FUN_8024d660(DAT_80571944);
      }
    }
    else {
      if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
        (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
      }
      FUN_8024cbc8(0xcdd10001);
      do {
        uVar2 = FUN_8024cb94();
      } while (uVar2 != 0);
      *DAT_8057194c = 3;
      FUN_8024d294(0,(int *)DAT_8057194c[0xe]);
      DAT_8057194c = (int *)DAT_8057194c[0xe];
      FUN_8024d660((undefined4 *)DAT_8057194c[0xf]);
    }
  }
LAB_8024d270:
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20(param_2);
  return;
}
