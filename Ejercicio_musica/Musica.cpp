#include "Musica.h"

void PlayList::CrarPlayList()
{
}



std::string Cancion::GetTitulo()
{
	return titulo;
}

std::string Cancion::GetArtista()
{
	return artista;
}

float Cancion::GetDuracion()
{
	return duracion;
}

void Cancion::SetTitulo(std::string tit)
{
	titulo = tit;
}

void Cancion::SetArtista(std::string art)
{
	artista = art;
}

void Cancion::SetDuracion(float du)
{
	duracion = du;
}

std::list<Cancion> PlayList::GetPlayList()
{
	return playList;
}

void PlayList::SetPlayList(std::list<Cancion> plLi)
{
	playList = plLi;
}
