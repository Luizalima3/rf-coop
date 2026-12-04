// ===== 8003d8b4 FUN_8003d8b4 =====

void FUN_8003d8b4(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined4 local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  dVar5 = (double)FLOAT_80571fb0;
  iVar1 = (int)(dVar5 * param_1);
  local_30 = (longlong)iVar1;
  iVar2 = (int)(dVar5 * param_2);
  local_28 = (longlong)iVar2;
  iVar3 = (int)(dVar5 * param_3);
  local_20 = (longlong)iVar3;
  iVar4 = (int)(dVar5 * param_4);
  local_18 = (longlong)iVar4;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0xff < iVar3) {
    iVar3 = 0xff;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (0xff < iVar4) {
    iVar4 = 0xff;
  }
  local_34 = CONCAT31(CONCAT21(CONCAT11((char)iVar1,(char)iVar2),(char)iVar3),(char)iVar4);
  FUN_80251c58(param_5 * 0x60 + -0x7fc41d00,&local_34);
  DAT_803be5fc = DAT_803be5fc | 1 << param_5;
  return;
}
