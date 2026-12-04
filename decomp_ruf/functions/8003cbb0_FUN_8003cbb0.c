// ===== 8003cbb0 FUN_8003cbb0 =====

void FUN_8003cbb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint *puVar2;
  
  puVar2 = (uint *)0x0;
  DAT_80570ff8 = FUN_8023f4ac();
  if (DAT_80570ff8 == 2) {
    puVar2 = (uint *)&DAT_8038e378;
  }
  else if (DAT_80570ff8 < 2) {
    if (DAT_80570ff8 == 0) {
      puVar2 = (uint *)&DAT_8038e300;
      iVar1 = FUN_8003cb58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (iVar1 != 0) {
        puVar2 = (uint *)&DAT_8038e33c;
      }
    }
    else if (-1 < DAT_80570ff8) {
      puVar2 = (uint *)&DAT_8038e3b4;
    }
  }
  else if (DAT_80570ff8 == 5) {
    puVar2 = (uint *)&DAT_8038e3f0;
  }
  DAT_80570660 = 1;
  FUN_80250ebc(puVar2,(uint *)&DAT_803be2b8,0,0);
  return;
}
