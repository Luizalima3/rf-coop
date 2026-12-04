// ===== 803258e8 FUN_803258e8 =====

undefined * FUN_803258e8(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  if (DAT_80571e30 == '\0') {
    FUN_80327e1c((undefined4 *)&DAT_8056ffa0);
    FUN_802551b8(&DAT_8056ffa0,FUN_80325acc,(undefined4 *)&DAT_8056ff90);
    DAT_80571e30 = '\x01';
  }
  if (DAT_80571e31 == '\0') {
    FUN_80329eb8((undefined4 *)&DAT_80570080);
    FUN_802551b8(&DAT_80570080,FUN_80325b0c,(undefined4 *)&DAT_80570070);
    DAT_80571e31 = '\x01';
  }
  if (DAT_80571e32 == '\0') {
    FUN_8032c1ec((undefined4 *)&DAT_80570160);
    FUN_802551b8(&DAT_80570160,FUN_80325b4c,(undefined4 *)&DAT_80570150);
    DAT_80571e32 = '\x01';
  }
  if (DAT_80571e33 == '\0') {
    FUN_8032cbcc((undefined4 *)&DAT_80570240);
    FUN_802551b8(&DAT_80570240,FUN_80325b8c,(undefined4 *)&DAT_80570230);
    DAT_80571e33 = '\x01';
  }
  if (DAT_80571e34 == '\0') {
    FUN_8032d1ac((undefined4 *)&DAT_80570320);
    FUN_802551b8(&DAT_80570320,FUN_80325bcc,(undefined4 *)&DAT_80570310);
    DAT_80571e34 = '\x01';
  }
  if (DAT_80571e35 == '\0') {
    FUN_8032d5fc((undefined4 *)&DAT_80570400);
    FUN_802551b8(&DAT_80570400,FUN_80325c0c,(undefined4 *)&DAT_805703f0);
    DAT_80571e35 = '\x01';
  }
  if (DAT_80571e36 == '\0') {
    FUN_80330bb0((undefined4 *)&DAT_805704e0);
    FUN_802551b8(&DAT_805704e0,FUN_80325c4c,(undefined4 *)&DAT_805704d0);
    DAT_80571e36 = '\x01';
  }
  switch(param_2) {
  case 0:
    puVar1 = &DAT_80570320;
    break;
  case 1:
    puVar1 = &DAT_80570240;
    break;
  case 2:
    puVar1 = &DAT_80570160;
    break;
  case 3:
    puVar1 = &DAT_8056ffa0;
    break;
  case 4:
    puVar1 = &DAT_80570080;
    break;
  case 5:
    puVar1 = &DAT_80570400;
    break;
  case 6:
    puVar1 = &DAT_805704e0;
    break;
  default:
    puVar1 = &DAT_8056ffa0;
  }
  return puVar1;
}
