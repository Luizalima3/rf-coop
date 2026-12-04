// ===== 8003c33c FUN_8003c33c =====

void FUN_8003c33c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  byte bVar1;
  undefined8 uVar2;
  
  FUN_8003c320(-0x7fcb0970);
  bVar1 = FUN_8003cefc();
  DAT_803be240 = (uint)bVar1;
  if (param_10 == 1) {
    DAT_8034f6fc = DAT_80570658;
  }
  else {
    DAT_8034f6fc = uRam8057065c;
  }
  if (param_9 == 1) {
    if (DAT_803be240 == 3) {
      DAT_8034f694 = PTR_s_HomeButton_homeBtn_FRA_arc_8034f680;
    }
    else {
      if (DAT_803be240 < 3) {
        if (DAT_803be240 == 1) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
          goto LAB_8003c514;
        }
      }
      else if (DAT_803be240 < 5) {
        DAT_8034f694 = PTR_s_HomeButton_homeBtn_SPA_arc_8034f684;
        goto LAB_8003c514;
      }
      DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
    }
  }
  else {
    if (0 < param_9) {
      if (2 < param_9) {
        return;
      }
      if (DAT_803be240 == 4) {
        DAT_8034f694 = PTR_s_HomeButton_homeBtn_SPA_arc_8034f684;
        return;
      }
      if (DAT_803be240 < 4) {
        if (DAT_803be240 == 2) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_GER_arc_8034f67c;
          return;
        }
        if (1 < DAT_803be240) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_FRA_arc_8034f680;
          return;
        }
        if (DAT_803be240 != 0) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
          return;
        }
      }
      else {
        if (DAT_803be240 == 6) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_NED_arc_8034f68c;
          return;
        }
        if (DAT_803be240 < 6) {
          DAT_8034f694 = PTR_s_HomeButton_homeBtn_ITA_arc_8034f688;
          return;
        }
      }
      DAT_8034f694 = PTR_s_HomeButton_homeBtn_ENG_arc_8034f678;
      return;
    }
    if (param_9 < 0) {
      return;
    }
    DAT_8034f694 = PTR_s_HomeButton_homeBtn_arc_8034f674;
  }
LAB_8003c514:
  DAT_803be23c = 0;
  DAT_803be238 = &LAB_8003c09c;
  DAT_803be244 = 0;
  uVar2 = FUN_8003c234(-0x7fc41ddc);
  DAT_803be248 = 0;
  DAT_803be24c = FUN_800371a8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
