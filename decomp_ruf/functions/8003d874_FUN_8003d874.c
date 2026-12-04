// ===== 8003d874 FUN_8003d874 =====

void FUN_8003d874(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4 * 0x60;
  *(undefined4 *)(&DAT_803be2fc + iVar1) = 2;
  (&DAT_803be2f8)[param_4 * 0x18] = 1;
  *(float *)(&DAT_803be34c + iVar1) = (float)param_1;
  *(float *)(&DAT_803be350 + iVar1) = (float)param_2;
  *(float *)(&DAT_803be354 + iVar1) = (float)param_3;
  DAT_803be5fc = DAT_803be5fc | 1 << param_4;
  return;
}
