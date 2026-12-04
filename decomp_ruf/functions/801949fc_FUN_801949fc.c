// ===== 801949fc FUN_801949fc =====

void FUN_801949fc(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (uVar1 = param_2; uVar1 != 0; uVar1 = uVar1 / 10) {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  FUN_80194710();
  for (uVar1 = 0; uVar1 < uVar2; uVar1 = uVar1 + 1) {
    FUN_80250b74(0x98,0,4);
    FUN_80194ab8(param_1,uVar1,uVar2,param_2 % 10);
    param_2 = param_2 / 10;
  }
  return;
}
