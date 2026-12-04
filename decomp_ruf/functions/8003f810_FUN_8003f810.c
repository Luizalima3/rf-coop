// ===== 8003f810 FUN_8003f810 =====

void FUN_8003f810(undefined4 param_1,uint param_2)

{
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  DAT_803be67c = 0xffffffff;
  DAT_803be680 = param_2;
  if ((param_2 & 8) == 0) {
    local_8 = DAT_80571fd4;
    local_7 = DAT_80571fd5;
    local_6 = DAT_80571fd6;
    local_5 = DAT_80571fd7;
    FUN_8003d1c8(&local_8,&local_8,(float *)&local_8,(float *)0x0,param_2);
  }
  else {
    FUN_8003d1c8(0,0,(float *)0x0,(float *)0x0,param_2);
  }
  FUN_8004b358(0,(float *)0x0,5);
  return;
}
